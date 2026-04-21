// Original: getEnemyObjects
// Cleaned: getEnemyObjects
// Address: 0x085EBF20


/* dice::bf::ai::BFEnvironment::getEnemyObjects(std::vector<unsigned int, std::allocator<unsigned
   int> >&, dice::bf::ai::Bot*, float) const */

void __thiscall
dice::bf::ai::BFEnvironment::getEnemyObjects
          (BFEnvironment *this,vector *param_1,Bot *param_2,float param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined **local_2c;
  undefined4 local_28;
  
  piVar1 = informationManager;
  uVar2 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar3 = *piVar1 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar2 >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  if (param_3 < 0.0) {
    if ((*(byte *)(iVar3 + 4) & 0x10) == 0) {
      param_3 = 75.0;
    }
    else {
      param_3 = 600.0;
    }
  }
  local_2c = &PTR_includeInformation_0870efa8;
  local_28 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
  (**(code **)(*(int *)this + 0x44))(this,param_1,param_3,param_2,1,&local_2c);
  return;
}

