// Function: FUN_005be5b0
// Address: 005be5b0


void __thiscall FUN_005be5b0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    param_2 = DAT_009ab868;
  }
  iVar3 = **(int **)(param_1 + 0x7c);
  uVar2 = (**(code **)(*param_2 + 0x5c))();
  (**(code **)(iVar3 + 0x58))(uVar2);
  piVar1 = *(int **)(param_1 + 0x7c);
  fVar4 = (float10)(**(code **)(*param_2 + 0x18))();
  fVar5 = (float10)(**(code **)(*piVar1 + 0x18))();
  if (fVar5 == (float10)(float)fVar4) {
    piVar1 = *(int **)(param_1 + 0x7c);
    fVar4 = (float10)(**(code **)(*param_2 + 0x3c))();
    fVar5 = (float10)(**(code **)(*piVar1 + 0x3c))();
    if (fVar5 == (float10)(float)fVar4) goto LAB_005be64e;
  }
  iVar3 = **(int **)(param_1 + 0x7c);
  fVar4 = (float10)(**(code **)(*param_2 + 0x18))();
  (**(code **)(iVar3 + 0x14))((float)fVar4);
  iVar3 = **(int **)(param_1 + 0x7c);
  fVar4 = (float10)(**(code **)(*param_2 + 0x3c))();
  (**(code **)(iVar3 + 0x38))((float)fVar4);
LAB_005be64e:
  FUN_005be410(param_2);
  FUN_005bdd30(param_2);
  FUN_006038c0();
  (**(code **)(**(int **)(param_1 + 0x7c) + 100))();
  FUN_0045fdc0();
  FUN_0045ffc0();
  FUN_0045fea0();
  FUN_0045fe30();
  FUN_005b8360();
  FUN_005b83e0();
  FUN_006045f0();
  FUN_004602b0();
  FUN_00605e40(0x43fa0000);
  FUN_00605ee0(0x447a0000);
  FUN_00460380(0xffffffff);
  iVar3 = *(int *)(param_1 + 0x24);
  if (0 < iVar3) {
    do {
      FUN_005be210(*(undefined4 *)(param_1 + 0x7c));
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00603900();
  return;
}


