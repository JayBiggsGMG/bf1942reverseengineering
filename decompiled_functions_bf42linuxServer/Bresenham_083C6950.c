// Original: Bresenham
// Cleaned: Bresenham
// Address: 0x083C6950


/* dice::ref2::geom::(anonymous namespace)::Bresenham::Bresenham(int, int, int, int) */

void __thiscall
dice::ref2::geom::(anonymous_namespace)::Bresenham::Bresenham
          (Bresenham *this,int param_1,int param_2,int param_3,int param_4)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  line(this,param_1,param_2,param_3,param_4);
  return;
}

