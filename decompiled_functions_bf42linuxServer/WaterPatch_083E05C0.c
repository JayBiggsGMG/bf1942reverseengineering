// Original: ~WaterPatch
// Cleaned: WaterPatch
// Address: 0x083E05C0


/* dice::ref2::geom::WaterPatch::~WaterPatch() */

void __thiscall dice::ref2::geom::WaterPatch::~WaterPatch(WaterPatch *this)

{
  int *piVar1;
  int iVar2;
  WaterPatch *pWVar3;
  
  if (this != (WaterPatch *)0xffffffc0) {
    pWVar3 = this + 0x48;
    while (this + 0x40 != pWVar3) {
      pWVar3 = pWVar3 + -4;
      piVar1 = *(int **)pWVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
    }
  }
  if (this != (WaterPatch *)0xffffffc8) {
    pWVar3 = this + 0x40;
    while (this + 0x38 != pWVar3) {
      pWVar3 = pWVar3 + -4;
      piVar1 = *(int **)pWVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
    }
  }
  for (iVar2 = *(int *)(this + 4); iVar2 != *(int *)(this + 8); iVar2 = iVar2 + 0x44) {
  }
  std::
  __simple_alloc<dice::ref2::geom::WaterPatch::VisibleCell,std::__default_alloc_template<true,0>>::
  deallocate(*(VisibleCell **)(this + 4),
             (*(int *)(this + 0xc) - (int)*(VisibleCell **)(this + 4) >> 2) * -0xf0f0f0f);
  return;
}

