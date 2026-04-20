// Original: update
// Cleaned: update
// Address: 0x085F5ED0


/* dice::bf::ai::WeaponFireArmKnown::update() */

undefined4 __thiscall dice::bf::ai::WeaponFireArmKnown::update(WeaponFireArmKnown *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  WeaponFireArmKnown WVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  WeaponFireArmKnown *pWVar9;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  puVar5 = (undefined4 *)(**(code **)(**(int **)(this + 0x14) + 0x108))(*(int **)(this + 0x14));
  pWVar9 = this + 0x30;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined4 *)pWVar9 = *puVar5;
    puVar5 = puVar5 + 1;
    pWVar9 = pWVar9 + 4;
  }
  puVar5 = (undefined4 *)(**(code **)(**(int **)(this + 0x14) + 0x10c))(*(int **)(this + 0x14));
  *(undefined4 *)(this + 0x24) = *puVar5;
  *(undefined4 *)(this + 0x28) = puVar5[1];
  *(undefined4 *)(this + 0x2c) = puVar5[2];
  iVar7 = (**(code **)(**(int **)(this + 0x14) + 0xf8))(*(int **)(this + 0x14));
  *(float *)(this + 0x70) = (float)iVar7;
  if ((float)iVar7 <= 0.0) {
    piVar6 = *(int **)(this + 0x14);
  }
  else {
    piVar6 = *(int **)(this + 0x14);
    uVar2 = *(uint *)(piVar6[0x13] + 0x234);
    uVar8 = *(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2;
    if (uVar8 < uVar2) {
      local_18 = 0;
      if (uVar2 < (uint)(*(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2)) {
        std::vector<int,std::allocator<int>>::erase
                  (local_14,(vector<int,std::allocator<int>> *)(this + 0x74),
                   uVar2 * 4 + *(int *)(this + 0x74),*(undefined4 *)(this + 0x78));
        piVar6 = *(int **)(this + 0x14);
      }
      else {
        std::vector<int,std::allocator<int>>::_M_fill_insert
                  ((vector<int,std::allocator<int>> *)(this + 0x74),*(undefined4 *)(this + 0x78),
                   uVar2 - uVar8,&local_18);
        piVar6 = *(int **)(this + 0x14);
      }
    }
    iVar7 = 0;
    if (0 < (int)uVar2) {
      while( true ) {
        iVar1 = iVar7 * 4;
        iVar3 = *(int *)(this + 0x74);
        iVar7 = iVar7 + 1;
        piVar6 = (int *)(**(code **)(*piVar6 + 0x100))(piVar6);
        *(undefined4 *)(iVar3 + iVar1) = *(undefined4 *)(iVar1 + *piVar6);
        if ((int)uVar2 <= iVar7) break;
        piVar6 = *(int **)(this + 0x14);
      }
      piVar6 = *(int **)(this + 0x14);
    }
  }
  WVar4 = (WeaponFireArmKnown)(**(code **)(*piVar6 + 0x120))(piVar6);
  this[0x80] = WVar4;
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(*(int *)(this + 0x14) + 0x238);
  return 1;
}

