// Function: FUN_007b9ac0
// Address: 007b9ac0


bool __fastcall FUN_007b9ac0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_EBX;
  int *piVar7;
  undefined4 unaff_EDI;
  undefined4 uStack_4;
  
  uVar5 = (**(code **)(*param_1 + 0xcc))();
  piVar3 = DAT_00a89cd8;
  if (((uVar5 & 0xffff) == 0) ||
     (piVar7 = (int *)(*DAT_00a786f0 + -8 + (uVar5 & 0xffff) * 8),
     *(short *)((int)piVar7 + 6) != (short)(uVar5 >> 0x10))) {
    iVar6 = 0;
  }
  else {
    iVar6 = *piVar7;
  }
  if (iVar6 == -0x24) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = *(int **)(iVar6 + 0x2c);
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  iVar6 = (**(code **)(**(int **)(piVar7[1] + 0x20) + 0x94))(2);
  cVar4 = (**(code **)(*piVar3 + 0x84))
                    (*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),&stack0xfffffff0);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*piVar7 + 0x1c))(&stack0xffffffe8);
    if (cVar4 == '\0') {
      return false;
    }
    *param_2 = unaff_EDI;
    param_2[1] = unaff_EBX;
  }
  piVar3 = DAT_00a89cd8;
  iVar6 = (**(code **)(**(int **)(piVar7[1] + 0x20) + 0x94))(2);
  cVar4 = (**(code **)(*piVar3 + 0x3c))
                    (*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),param_2,uVar1,uVar2,uStack_4);
  return cVar4 != '\0';
}


