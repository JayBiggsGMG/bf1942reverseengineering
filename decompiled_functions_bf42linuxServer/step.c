// Original: step
// Cleaned: step
// Address: 0x083C69A0


/* dice::ref2::geom::(anonymous namespace)::Bresenham::step() */

bool __thiscall dice::ref2::geom::(anonymous_namespace)::Bresenham::step(Bresenham *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc);
  *(int *)(this + 0xc) = iVar1 + 1;
  return iVar1 + 1 < *(int *)(this + 4) - *(int *)this >> 3;
}

