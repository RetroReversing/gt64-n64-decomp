
f32 func_8000C25C(f64, f64);

extern f64 D_800AA608;
extern f64 D_800AA610;
extern f64 D_800AA618;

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

extern View *D_8010FFCC;
extern Node D_8011A638;
extern Node *D_8011BA38;

void func_80009698(Obj *arg0, u16 arg1) {
    s32 count;
    
    f64 dx;
    f64 dy;
    f32 yaw;
    f32 pitch;
    Node *prev;
    Node *cur;
    u32 flags;
    u16 m0;
    f64 dz;
    f64 distXZ;
    f64 dySq;
    f64 distSq;
    f64 signedDistXZ;

    count = arg1;
    while (count > 0) {
        m0 = D_8010FFCC->m0; if (m0 & arg0->m0) {
            dx = arg0->m18 - D_8010FFCC->mD8;
            dy = arg0->m20 - D_8010FFCC->mE0;
            dz = arg0->m28 - D_8010FFCC->mE8;
            distXZ = dx * dx + dz * dz;
            signedDistXZ = distXZ;
            yaw = func_8000C25C(dx, dz) - D_8010FFCC->mF0;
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
            pitch = func_8000C25C(signedDistXZ, dySq) - D_8010FFCC->mF4;
            if (pitch < 0.0f) {
                pitch += 360.0;
            }
            if (pitch > 360.0) {
                pitch -= 360.0;
            }
            if (((pitch <= 180.0f) && ((distSq = dySq + distXZ) <= D_800AA608)) ||
                ((yaw >= 45.0f) && (yaw <= 135.0f) && (pitch <= 180.0f) && ((distSq = dySq + distXZ) <= D_800AA610)) ||
                ((pitch > 180.0f) && ((distSq = dySq + distXZ) <= D_800AA618))) {
                D_8011BA38->m8 = distSq;
                D_8011BA38->m0 = arg0->m2;
                D_8011BA38->m2 = arg0->m4;
                D_8011BA38->m14 = arg0;
                D_8011BA38->m18 = dx;
                D_8011BA38->m1C = dy;
                D_8011BA38->m20 = dz;
                prev = &D_8011A638;
                cur = D_8011A638.m10;
                if ((D_8011BA38->m2 & 0x10) == 0) {
                    while (cur != NULL) {
                        if (distSq < cur->m8) {
                            break;
                        }
                        prev = cur;
                        cur = cur->m10;
                    }
                } else {
                    flags = D_8011BA38->m2;
                    flags &= 0x10;
                    while (cur != NULL) {
                        if ((flags == cur->m2) && (distSq < cur->m8)) {
                            break;
                        }
                        prev = cur;
                        cur = cur->m10;
                    }
                }
                prev->m10 = D_8011BA38;
                D_8011BA38->m10 = cur;
                D_8011BA38++;
            }
        }
        count = (count - 1) & 0xFFFF;
        arg0++;
    }
}
