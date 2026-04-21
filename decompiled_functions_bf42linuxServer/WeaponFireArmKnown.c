// Original: WeaponFireArmKnown
// Cleaned: WeaponFireArmKnown
// Address: 0x085F5A30


/* dice::bf::ai::WeaponFireArmKnown::WeaponFireArmKnown(dice::ref2::world::FireArms*,
   dice::bf::ai::WeaponTemplate*) */

void __thiscall
dice::bf::ai::WeaponFireArmKnown::WeaponFireArmKnown
          (WeaponFireArmKnown *this,FireArms *param_1,WeaponTemplate *param_2)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  int iVar3;
  WeaponFireArmKnown WVar4;
  vector<int,std::allocator<int>> *pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  WeaponFireArmKnown *pWVar10;
  int iVar11;
  void *__src;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [32];
  
  WeaponFireArm::WeaponFireArm((WeaponFireArm *)this,param_2,param_1);
  *(undefined ***)this = &PTR_addRef_0870fd68;
  pvVar5 = (vector<int,std::allocator<int>> *)(this + 0x74);
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(FireArms **)(this + 0x14) = param_1;
  puVar6 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x108))(param_1);
  pWVar10 = this + 0x30;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *(undefined4 *)pWVar10 = *puVar6;
    puVar6 = puVar6 + 1;
    pWVar10 = pWVar10 + 4;
  }
  puVar6 = (undefined4 *)(**(code **)(**(int **)(this + 0x14) + 0x10c))(*(int **)(this + 0x14));
  *(undefined4 *)(this + 0x24) = *puVar6;
  *(undefined4 *)(this + 0x28) = puVar6[1];
  *(undefined4 *)(this + 0x2c) = puVar6[2];
  iVar9 = (**(code **)(**(int **)(this + 0x14) + 0xf8))(*(int **)(this + 0x14));
  *(float *)(this + 0x70) = (float)iVar9;
  if ((float)iVar9 <= 0.0) {
    local_38 = 0;
    if (*(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2 == 0) {
      std::vector<int,std::allocator<int>>::_M_fill_insert
                (pvVar5,*(undefined4 *)(this + 0x78),0,&local_38);
    }
    else {
      std::vector<int,std::allocator<int>>::erase
                (local_30,pvVar5,*(int *)(this + 0x74),*(undefined4 *)(this + 0x78));
    }
  }
  else {
    uVar2 = *(uint *)(*(int *)(*(int *)(this + 0x14) + 0x4c) + 0x234);
    uVar7 = *(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2;
    local_34 = 0;
    if (uVar2 < uVar7) {
      __src = *(void **)(this + 0x78);
      iVar9 = 0;
      __dest = (void *)(*(int *)(this + 0x74) + uVar2 * 4);
      uVar7 = (int)__src - (int)__dest;
      memmove(__dest,__src,0);
      *(uint *)(this + 0x78) = *(int *)(this + 0x78) - (uVar7 & 0xfffffffc);
    }
    else {
      iVar9 = uVar2 - uVar7;
      pWVar10 = (WeaponFireArmKnown *)&local_34;
      __src = *(void **)(this + 0x78);
      std::vector<int,std::allocator<int>>::_M_fill_insert(pvVar5,__src,iVar9,pWVar10);
    }
    iVar11 = 0;
    if (0 < (int)uVar2) {
      do {
        iVar1 = iVar11 * 4;
        iVar11 = iVar11 + 1;
        iVar3 = *(int *)(this + 0x74);
        piVar8 = (int *)(**(code **)(**(int **)(this + 0x14) + 0x100))
                                  (*(int **)(this + 0x14),__src,iVar9,pWVar10);
        *(undefined4 *)(iVar3 + iVar1) = *(undefined4 *)(iVar1 + *piVar8);
      } while (iVar11 < (int)uVar2);
    }
  }
  WVar4 = (WeaponFireArmKnown)(**(code **)(**(int **)(this + 0x14) + 0x120))(*(int **)(this + 0x14))
  ;
  this[0x80] = WVar4;
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(*(int *)(this + 0x14) + 0x238);
  return;
}

