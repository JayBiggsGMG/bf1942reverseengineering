// Original: allocateNewFaceList
// Cleaned: allocateNewFaceList
// Address: 0x0838E1C0


/* dice::ref2::geom::Bsp::allocateNewFaceList(int) */

void __thiscall dice::ref2::geom::Bsp::allocateNewFaceList(Bsp *this,int param_1)

{
  *(int *)(this + 0x40) = *(int *)(this + 0x40) + param_1;
  operator_new__(param_1 << 2);
  return;
}

