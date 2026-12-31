/* its saved C fitted to the target by autopilot */
f32 atan2Degrees(f64, f64);

extern f64 sDrawDistSqLimitA;
extern f64 sDrawDistSqLimitSide;
extern f64 sDrawDistSqLimitC;

typedef struct {
    u16 m0;
    char pad_2[0xD6];
    f64 mD8;
    f64 mE0;
    f64 mE8;
    f32 mF0;
    f32 mF4;
} View;

typedef struct {
    u16 m0;
    s16 m2;
    u8 m4;
    char pad_5[0x13];
    f64 m18;
    f64 m20;
    f64 m28;
    char pad_30[0x48];
} Obj;

typedef struct Node {
    s16 m0;
    u16 m2;
    char pad_4[0x4];
    f64 m8;
    struct Node *m10;
    Obj *m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    char pad_24[0x4];
} Node;

extern View *gViewState;
extern Node gDrawListHeadNode;
extern Node *gDrawNodeWritePtr;

void func_80009698(Obj *arg0, u16 arg1) {
    int pad[2];
    
    f64 dx;
    f64 dy;
    f32 yaw;
    f32 pitch;
    Node *prev;
    Node *cur;
    u32 flags;
    s32 nodeFlags;
    f64 dz;
    f64 distXZ;
    f64 dySq;
    f64 distSq;
    f64 signedDistXZ;

    while (arg1 > 0) {
        if (gViewState->m0 & arg0->m0) {
            dx = arg0->m18 - gViewState->mD8;
            dy = arg0->m20 - gViewState->mE0;
            dz = arg0->m28 - gViewState->mE8;
            distXZ = dx * dx + dz * dz;
            signedDistXZ = distXZ;
            yaw = atan2Degrees(dx, dz) - gViewState->mF0;
            if (yaw < 0.0f) {
                yaw += 360.0;
            }
            dySq = dy * dy;
            if (yaw > 360.0) {
                yaw -= 360.0;
            }
            if (yaw > 180.0f) {
                signedDistXZ = -distXZ;
            }
            pitch = atan2Degrees(signedDistXZ, dySq) - gViewState->mF4;
            if (pitch < 0.0f) {
                pitch += 360.0;
            }
            if (pitch > 360.0) {
                pitch -= 360.0;
            }
            if (((pitch <= 180.0f) && ((distSq = dySq + distXZ) <= sDrawDistSqLimitA)) ||
                ((yaw >= 45.0f) && (yaw <= 135.0f) && (pitch <= 180.0f) && ((distSq = dySq + distXZ) <= sDrawDistSqLimitSide)) ||
                ((pitch > 180.0f) && ((distSq = dySq + distXZ) <= sDrawDistSqLimitC))) {
                gDrawNodeWritePtr->m8 = distSq;
                gDrawNodeWritePtr->m0 = arg0->m2;
                gDrawNodeWritePtr->m2 = arg0->m4;
                gDrawNodeWritePtr->m14 = arg0;
                gDrawNodeWritePtr->m18 = dx;
                gDrawNodeWritePtr->m1C = dy;
                gDrawNodeWritePtr->m20 = dz;
                prev = &gDrawListHeadNode;
                cur = gDrawListHeadNode.m10;
                nodeFlags = gDrawNodeWritePtr->m2;
                if ((nodeFlags & 0x10) == 0) {
                    while (cur != NULL) {
                        if (distSq < cur->m8) {
                            break;
                        }
                        prev = cur;
                        cur = cur->m10;
                    }
                }
 else {
                    flags = nodeFlags & 0x10;
                    while (cur != NULL) {
                        if ((flags == cur->m2) && (distSq < cur->m8)) {
                            break;
                        }
                        prev = cur;
                        cur = cur->m10;
                    }
                }
                prev->m10 = gDrawNodeWritePtr;
                gDrawNodeWritePtr->m10 = cur;
                gDrawNodeWritePtr++;
            }
        }
        arg1--;
        arg0++;
    }
}
