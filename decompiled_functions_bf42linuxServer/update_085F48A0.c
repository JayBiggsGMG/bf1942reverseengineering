// Original: update
// Cleaned: update
// Address: 0x085F48A0


/* dice::bf::ai::WeaponBundleKnown::update() */

undefined4 __thiscall dice::bf::ai::WeaponBundleKnown::update(WeaponBundleKnown *this)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  WeaponBundleKnown *pWVar7;
  uint local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  puVar3 = (undefined4 *)(**(code **)(**(int **)(this + 0x14) + 0xf0))(*(int **)(this + 0x14));
  pWVar7 = this + 0x30;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)pWVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    pWVar7 = pWVar7 + 4;
  }
  puVar3 = (undefined4 *)(**(code **)(**(int **)(this + 0x14) + 0xf4))(*(int **)(this + 0x14));
  *(undefined4 *)(this + 0x24) = *puVar3;
  *(undefined4 *)(this + 0x28) = puVar3[1];
  *(undefined4 *)(this + 0x2c) = puVar3[2];
  iVar5 = (**(code **)(**(int **)(this + 0x14) + 0xe4))(*(int **)(this + 0x14));
  *(float *)(this + 0x70) = (float)iVar5;
  if (0.0 < (float)iVar5) {
    piVar4 = *(int **)(this + 0x14);
    uVar6 = *(uint *)(piVar4[0x13] + 0x160);
    piVar4 = (int *)(**(code **)(*piVar4 + 0xe8))(piVar4);
    local_1c = piVar4[1] - *piVar4 >> 2;
    if ((int)uVar6 < (int)local_1c) {
      local_1c = uVar6;
    }
    uVar6 = *(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2;
    if (uVar6 < local_1c) {
      local_18 = 0;
      if (local_1c < (uint)(*(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2)) {
        std::vector<int,std::allocator<int>>::erase
                  (local_14,(vector<int,std::allocator<int>> *)(this + 0x74),
                   local_1c * 4 + *(int *)(this + 0x74),*(undefined4 *)(this + 0x78));
      }
      else {
        std::vector<int,std::allocator<int>>::_M_fill_insert
                  ((vector<int,std::allocator<int>> *)(this + 0x74),*(undefined4 *)(this + 0x78),
                   local_1c - uVar6,&local_18);
      }
    }
    iVar5 = 0;
    if (0 < (int)local_1c) {
      do {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        iVar2 = *(int *)(this + 0x74);
        piVar4 = (int *)(**(code **)(**(int **)(this + 0x14) + 0xe8))(*(int **)(this + 0x14));
        *(undefined4 *)(iVar2 + iVar1) = *(undefined4 *)(iVar1 + *piVar4);
      } while (iVar5 < (int)local_1c);
    }
  }
  return 1;
}

