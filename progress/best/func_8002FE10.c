/* its saved C fitted to the target by autopilot */
typedef struct {
  f32 b;
  f32 a;
} V2;

f32 func_8003741C(f32 x, f32 y);

void func_8002FE10(V2 *arg0, V2 *arg1) {
    f32 x;
    x = func_8003741C(arg1->b, arg1->a);
    arg0->a = x;
}
