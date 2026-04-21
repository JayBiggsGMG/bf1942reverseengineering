// Original: getCover
// Cleaned: getCover
// Address: 0x085EBE40


/* dice::bf::ai::BFEnvironment::getCover(dice::bf::ai::Bot const&, std::vector<unsigned int,
   std::allocator<unsigned int> >&) const */

void __thiscall
dice::bf::ai::BFEnvironment::getCover(BFEnvironment *this,Bot *param_1,vector *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined **local_2c;
  undefined4 local_28;
  
  piVar3 = informationManager;
  uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar4 & 0xffff) == 0) ||
     (iVar5 = *piVar3 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar4 >> 0x10)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar5 + -8);
  }
  iVar6 = 0;
  if (iVar5 != -0x24) {
    iVar6 = *(int *)(iVar5 + 0x2c);
  }
  if (iVar6 != 0) {
    piVar1 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
    iVar5 = (**(code **)(*piVar1 + 0x98))(piVar1,2,piVar3,piVar3);
    uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0x14);
    local_2c = &PTR_includeInformation_0870efb8;
    local_28 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    (**(code **)(*(int *)this + 0x44))(this,param_2,uVar2,param_1,1,&local_2c);
    local_2c = &PTR_includeInformation_0870efb8;
    local_28 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    (**(code **)(*(int *)this + 0x44))(this,param_2,uVar2,param_1,0,&local_2c);
  }
  return;
}

