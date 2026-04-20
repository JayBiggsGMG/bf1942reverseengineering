// Original: createLodSelector
// Cleaned: createLodSelector
// Address: 0x0821C3D0


/* dice::ref2::world::DistCompareLodSelectorTemplate2::createLodSelector() */

int * __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::createLodSelector
          (DistCompareLodSelectorTemplate2 *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *local_20 [5];
  
  piVar2 = (int *)(**(code **)(*PathLodSelector::mMemoryPool + 0xc))
                            (PathLodSelector::mMemoryPool,0x30);
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  *piVar2 = (int)&PTR_addRef_086d71e8;
  piVar2[7] = 1;
  piVar2[10] = 0;
  piVar2[0xb] = 0;
  piVar2[9] = 0;
  (**(code **)(*piVar2 + 0x2c))(piVar2,this);
  puVar1 = *(undefined4 **)(this + 0x20);
  if (puVar1 == *(undefined4 **)(this + 0x24)) {
    local_20[0] = piVar2;
    std::vector<dice::ref2::world::ILodSelector*,std::allocator<dice::ref2::world::ILodSelector*>>::
    _M_insert_aux((vector<dice::ref2::world::ILodSelector*,std::allocator<dice::ref2::world::ILodSelector*>>
                   *)(this + 0x1c),*(undefined4 *)(this + 0x20),local_20,puVar1);
  }
  else {
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = piVar2;
      iVar3 = *(int *)(this + 0x20);
    }
    *(int *)(this + 0x20) = iVar3 + 4;
  }
  return piVar2;
}

