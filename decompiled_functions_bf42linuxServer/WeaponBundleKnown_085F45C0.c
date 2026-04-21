// Original: WeaponBundleKnown
// Cleaned: WeaponBundleKnown
// Address: 0x085F45C0


/* dice::bf::ai::WeaponBundleKnown::WeaponBundleKnown(dice::ref2::world::FireArmsBundle*,
   dice::bf::ai::WeaponTemplate*) */

void __thiscall
dice::bf::ai::WeaponBundleKnown::WeaponBundleKnown
          (WeaponBundleKnown *this,FireArmsBundle *param_1,WeaponTemplate *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  vector<int,std::allocator<int>> *pvVar6;
  uint local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [32];
  
  WeaponBundle::WeaponBundle((WeaponBundle *)this,param_2,param_1);
  pvVar6 = (vector<int,std::allocator<int>> *)(this + 0x74);
  *(undefined ***)this = &PTR_addRef_0870fb48;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(FireArmsBundle **)(this + 0x14) = param_1;
  iVar2 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
  *(float *)(this + 0x70) = (float)iVar2;
  if (0.0 < (float)iVar2) {
    piVar4 = *(int **)(this + 0x14);
    uVar5 = *(uint *)(piVar4[0x13] + 0x160);
    piVar4 = (int *)(**(code **)(*piVar4 + 0xe8))(piVar4);
    local_40 = piVar4[1] - *piVar4 >> 2;
    if ((int)uVar5 < (int)local_40) {
      local_40 = uVar5;
    }
    uVar5 = *(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2;
    local_34 = 0;
    if (local_40 < uVar5) {
      std::vector<int,std::allocator<int>>::erase
                (local_30,pvVar6,*(int *)(this + 0x74) + local_40 * 4,*(undefined4 *)(this + 0x78));
    }
    else {
      std::vector<int,std::allocator<int>>::_M_fill_insert
                (pvVar6,*(undefined4 *)(this + 0x78),local_40 - uVar5,&local_34);
    }
    iVar2 = 0;
    if (0 < (int)local_40) {
      do {
        iVar3 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        iVar1 = *(int *)(this + 0x74);
        piVar4 = (int *)(**(code **)(**(int **)(this + 0x14) + 0xe8))(*(int **)(this + 0x14));
        *(undefined4 *)(iVar1 + iVar3) = *(undefined4 *)(iVar3 + *piVar4);
      } while (iVar2 < (int)local_40);
    }
  }
  else {
    local_38 = 0;
    if (*(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2 == 0) {
      std::vector<int,std::allocator<int>>::_M_fill_insert
                (pvVar6,*(undefined4 *)(this + 0x78),0,&local_38);
    }
    else {
      std::vector<int,std::allocator<int>>::erase
                (local_30,pvVar6,*(int *)(this + 0x74),*(undefined4 *)(this + 0x78));
    }
  }
  for (iVar2 = (**(code **)(**(int **)(this + 0x14) + 0x7c))(*(int **)(this + 0x14));
      piVar4 = local_3c, iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
    piVar4 = *(int **)(iVar2 + 0x4c);
    iVar3 = (**(code **)(*piVar4 + 0xc))(piVar4);
    if ((iVar3 == ref2::world::CID_FireArmsTemplate) ||
       (iVar3 = (**(code **)(*piVar4 + 0xc))(piVar4), iVar3 == ref2::world::CID_HandFireArmsTemplate
       )) break;
  }
  local_3c = piVar4;
  this[0x1c] = *(WeaponBundleKnown *)((int)local_3c + 0x262);
  return;
}

