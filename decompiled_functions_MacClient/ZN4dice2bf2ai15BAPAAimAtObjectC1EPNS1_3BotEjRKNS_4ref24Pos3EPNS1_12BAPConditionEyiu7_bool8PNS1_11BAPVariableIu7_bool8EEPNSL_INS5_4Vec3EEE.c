/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai15BAPAAimAtObjectC1EPNS1_3BotEjRKNS_4ref24Pos3EPNS1_12BAPConditionEyiu7__bool8PNS1_11BAPVariableIu7__bool8EEPNSL_INS5_4Vec3EEE
 * Entry: 006dd82c
 * Naming: semantic
 */


void __ZN4dice2bf2ai15BAPAAimAtObjectC1EPNS1_3BotEjRKNS_4ref24Pos3EPNS1_12BAPConditionEyiu7__bool8PNS1_11BAPVariableIu7__bool8EEPNSL_INS5_4Vec3EEE
               (BAPAAimAt *param_1,int *param_2,uint param_3,undefined4 *param_4,int param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  char cVar7;
  undefined8 uVar4;
  int iVar5;
  int *piVar6;
  int iVar8;
  BAPAAimAt in_stack_0000003b;
  BAPVariable *in_stack_0000003c;
  BAPVariable *in_stack_00000040;
  
  dice::bf::ai::BAPAAimAt::BAPAAimAt(param_1,in_stack_0000003c,in_stack_00000040);
  *(undefined ***)param_1 = &PTR_execute_00944358;
  *(int **)(param_1 + 0x130) = param_2;
  *(uint *)(param_1 + 0x134) = param_3;
  *(float *)(param_1 + 0x138) = 0.0;
  *(float *)(param_1 + 0x13c) = 0.0;
  *(float *)(param_1 + 0x140) = 0.0;
  *(float *)(param_1 + 0x144) = 0.0;
  *(float *)(param_1 + 0x148) = 0.0;
  *(float *)(param_1 + 0x14c) = 0.0;
  param_1[0x194] = (BAPAAimAt)0x0;
  param_1[0x195] = in_stack_0000003b;
  uVar3 = (**(code **)(*param_2 + 0xd0))(param_2);
  if ((uVar3 & 0xffff) == 0) {
LAB_006dd910:
    iVar8 = 0;
  }
  else {
    piVar6 = (int *)(*dice::bf::ai::informationManager +
                    (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar6 + 1)) goto LAB_006dd910;
    iVar8 = *piVar6;
  }
  cVar7 = (**(code **)(**(int **)(iVar8 + 0x20) + 0x6c))();
  if (cVar7 == '\0') {
    uVar4 = (**(code **)(*param_2 + 0xd8))(param_2);
    iVar5 = (**(code **)(**(int **)(iVar8 + 0x20) + 0x8c))();
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(**(int **)(iVar8 + 0x20) + 0x8c))();
      (**(code **)(*piVar6 + 0x58))(piVar6,uVar4);
    }
  }
  if ((param_3 & 0xffff) != 0) {
    piVar6 = (int *)(*dice::bf::ai::informationManager + ((param_3 & 0xffff) - 1) * 8);
    if (param_3 >> 0x10 == (uint)*(ushort *)(piVar6 + 1)) {
      iVar8 = *piVar6;
      goto LAB_006dd9c4;
    }
  }
  iVar8 = 0;
LAB_006dd9c4:
  cVar7 = (**(code **)(**(int **)(iVar8 + 0x20) + 0x6c))();
  if (cVar7 == '\0') {
    uVar4 = (**(code **)(*param_2 + 0xd8))(param_2);
    iVar5 = (**(code **)(**(int **)(iVar8 + 0x20) + 0x8c))();
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(**(int **)(iVar8 + 0x20) + 0x8c))();
      (**(code **)(*piVar6 + 0x58))(piVar6,uVar4);
    }
  }
  uVar1 = param_4[1];
  *(undefined4 *)(param_1 + 0x14) = *param_4;
  uVar2 = param_4[2];
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  *(int *)(param_1 + 0x90) = param_5;
  *(BAPAAimAt **)(param_5 + 4) = param_1;
  *(undefined4 *)(param_1 + 0x10) = param_8;
  *(undefined4 *)(param_1 + 0xc) = param_7;
  *(undefined4 *)(param_1 + 8) = param_6;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(float *)(param_1 + 0x8c) = -5e+09;
  return;
}


