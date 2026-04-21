// Original: WeaponBundleKnown
// Cleaned: WeaponBundleKnown
// Address: 0x085F43D0


/* dice::bf::ai::WeaponBundleKnown::WeaponBundleKnown(dice::ref2::world::FireArmsBundle*,
   dice::bf::ai::WeaponTemplate*) */

void __thiscall
dice::bf::ai::WeaponBundleKnown::WeaponBundleKnown
          (WeaponBundleKnown *this,FireArmsBundle *param_1,WeaponTemplate *param_2)

{
  void *__dest;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  vector<int,std::allocator<int>> *pvVar8;
  void *__src;
  undefined4 *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [32];
  
  WeaponBundle::WeaponBundle((WeaponBundle *)this,param_2,param_1);
  pvVar8 = (vector<int,std::allocator<int>> *)(this + 0x74);
  *(undefined ***)this = &PTR_addRef_0870fb48;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(FireArmsBundle **)(this + 0x14) = param_1;
  iVar3 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
  *(float *)(this + 0x70) = (float)iVar3;
  if (0.0 < (float)iVar3) {
    piVar5 = *(int **)(this + 0x14);
    puVar6 = *(undefined4 **)(piVar5[0x13] + 0x160);
    piVar5 = (int *)(**(code **)(*piVar5 + 0xe8))(piVar5);
    local_40 = (undefined4 *)(piVar5[1] - *piVar5 >> 2);
    if ((int)puVar6 < (int)local_40) {
      local_40 = puVar6;
    }
    puVar6 = (undefined4 *)(*(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2);
    local_34 = 0;
    if (local_40 < puVar6) {
      __src = *(void **)(this + 0x78);
      __dest = (void *)(*(int *)(this + 0x74) + (int)local_40 * 4);
      iVar3 = 0;
      uVar7 = (int)__src - (int)__dest;
      memmove(__dest,__src,0);
      *(uint *)(this + 0x78) = *(int *)(this + 0x78) - (uVar7 & 0xfffffffc);
    }
    else {
      iVar3 = (int)local_40 - (int)puVar6;
      puVar6 = &local_34;
      __src = *(void **)(this + 0x78);
      std::vector<int,std::allocator<int>>::_M_fill_insert(pvVar8,__src,iVar3,puVar6);
    }
    iVar4 = 0;
    if (0 < (int)local_40) {
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        iVar2 = *(int *)(this + 0x74);
        piVar5 = (int *)(**(code **)(**(int **)(this + 0x14) + 0xe8))
                                  (*(int **)(this + 0x14),__src,iVar3,puVar6);
        *(undefined4 *)(iVar2 + iVar1) = *(undefined4 *)(iVar1 + *piVar5);
      } while (iVar4 < (int)local_40);
    }
  }
  else {
    local_38 = 0;
    if (*(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2 == 0) {
      std::vector<int,std::allocator<int>>::_M_fill_insert
                (pvVar8,*(undefined4 *)(this + 0x78),0,&local_38);
    }
    else {
      std::vector<int,std::allocator<int>>::erase
                (local_30,pvVar8,*(int *)(this + 0x74),*(undefined4 *)(this + 0x78));
    }
  }
  for (iVar3 = (**(code **)(**(int **)(this + 0x14) + 0x7c))(*(int **)(this + 0x14));
      piVar5 = local_3c, iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x54)) {
    piVar5 = *(int **)(iVar3 + 0x4c);
    iVar4 = (**(code **)(*piVar5 + 0xc))(piVar5);
    if ((iVar4 == ref2::world::CID_FireArmsTemplate) ||
       (iVar4 = (**(code **)(*piVar5 + 0xc))(piVar5), iVar4 == ref2::world::CID_HandFireArmsTemplate
       )) break;
  }
  local_3c = piVar5;
  this[0x1c] = *(WeaponBundleKnown *)((int)local_3c + 0x262);
  return;
}

