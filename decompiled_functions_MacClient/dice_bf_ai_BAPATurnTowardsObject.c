/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATurnTowardsObject::BAPATurnTowardsObject
 * Entry: 006e7f44
 * Naming: semantic
 */


/* dice::bf::ai::BAPATurnTowardsObject::BAPATurnTowardsObject(dice::bf::ai::Bot*, unsigned int,
   float, dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPATurnTowardsObject::BAPATurnTowardsObject
          (BAPATurnTowardsObject *this,Bot *param_1,uint param_2,float param_3,BAPCondition *param_4
          ,ulonglong param_5,int param_6)

{
  ulonglong uVar1;
  char cVar5;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  
  BAPATurn::BAPATurn((BAPATurn *)this,param_3,(BAPCondition *)param_1,param_5,param_6);
  *(undefined ***)this = &PTR_execute_00944a30;
  *(Bot **)(this + 0x34) = param_1;
  *(uint *)(this + 0x38) = param_2;
  uVar1 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if ((uVar1 & 0xffff) == 0) {
LAB_006e7fe4:
    iVar6 = 0;
  }
  else {
    piVar4 = (int *)(*informationManager + (int)(((uVar1 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar1 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar4 + 1)) goto LAB_006e7fe4;
    iVar6 = *piVar4;
  }
  cVar5 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x6c))();
  if (cVar5 == '\0') {
    uVar2 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar3 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x8c))();
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(**(int **)(iVar6 + 0x20) + 0x8c))();
      (**(code **)(*piVar4 + 0x58))(piVar4,uVar2);
    }
  }
  if ((param_2 & 0xffff) != 0) {
    piVar4 = (int *)(*informationManager + ((param_2 & 0xffff) - 1) * 8);
    if (param_2 >> 0x10 == (uint)*(ushort *)(piVar4 + 1)) {
      iVar6 = *piVar4;
      goto LAB_006e8098;
    }
  }
  iVar6 = 0;
LAB_006e8098:
  cVar5 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x6c))();
  if (cVar5 == '\0') {
    uVar2 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar3 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x8c))();
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(**(int **)(iVar6 + 0x20) + 0x8c))();
      (**(code **)(*piVar4 + 0x58))(piVar4,uVar2);
    }
  }
  *(BAPATurnTowardsObject **)(*(int *)(this + 0x14) + 4) = this;
  return;
}


