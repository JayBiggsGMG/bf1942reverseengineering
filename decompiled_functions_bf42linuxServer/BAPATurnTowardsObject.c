// Original: BAPATurnTowardsObject
// Cleaned: BAPATurnTowardsObject
// Address: 0x08550F50


/* dice::bf::ai::BAPATurnTowardsObject::BAPATurnTowardsObject(dice::bf::ai::Bot*, unsigned int,
   float, dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPATurnTowardsObject::BAPATurnTowardsObject
          (BAPATurnTowardsObject *this,Bot *param_1,uint param_2,float param_3,BAPCondition *param_4
          ,ulonglong param_5,int param_6)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  BAPATurn::BAPATurn((BAPATurn *)this,param_3,param_4,param_5,param_6);
  piVar6 = informationManager;
  *(undefined ***)this = &PTR_execute_0870c2c8;
  *(Bot **)(this + 0x34) = param_1;
  *(uint *)(this + 0x38) = param_2;
  uVar2 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar3 = *piVar6 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar2 >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  cVar1 = (**(code **)(**(int **)(iVar3 + 0x20) + 0x6c))(*(int **)(iVar3 + 0x20));
  if (cVar1 == '\0') {
    uVar4 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar5 = (**(code **)(**(int **)(iVar3 + 0x20) + 0x8c))(*(int **)(iVar3 + 0x20));
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(**(int **)(iVar3 + 0x20) + 0x8c))(*(int **)(iVar3 + 0x20));
      (**(code **)(*piVar6 + 0x58))(piVar6,uVar4);
    }
  }
  if (((param_2 & 0xffff) == 0) ||
     (iVar3 = *informationManager + (param_2 & 0xffff) * 8,
     (uint)*(ushort *)(iVar3 + -2) != param_2 >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  cVar1 = (**(code **)(**(int **)(iVar3 + 0x20) + 0x6c))(*(int **)(iVar3 + 0x20));
  if (cVar1 == '\0') {
    uVar4 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar5 = (**(code **)(**(int **)(iVar3 + 0x20) + 0x8c))(*(int **)(iVar3 + 0x20));
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(**(int **)(iVar3 + 0x20) + 0x8c))(*(int **)(iVar3 + 0x20));
      (**(code **)(*piVar6 + 0x58))(piVar6,uVar4);
    }
  }
  *(BAPATurnTowardsObject **)(*(int *)(this + 0x14) + 4) = this;
  return;
}

