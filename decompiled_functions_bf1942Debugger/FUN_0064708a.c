/*
 * Program: BF1942_r.exe
 * Function: FUN_0064708a
 * Entry: 0064708a
 * Naming: address-based
 */


void FUN_0064708a(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  
  if (*(int *)(in_ECX + 0x80) == 0) {
    return;
  }
  if (param_1 == (int *)0x0) {
    param_1 = DAT_00c56840;
  }
  iVar3 = **(int **)(in_ECX + 0x7c);
  uVar2 = (**(code **)(*param_1 + 0x5c))();
  (**(code **)(iVar3 + 0x58))(uVar2);
  piVar1 = *(int **)(in_ECX + 0x7c);
  fVar4 = (float10)(**(code **)(*param_1 + 0x18))();
  fVar5 = (float10)(**(code **)(*piVar1 + 0x18))();
  if (fVar5 == (float10)(float)fVar4) {
    piVar1 = *(int **)(in_ECX + 0x7c);
    fVar4 = (float10)(**(code **)(*param_1 + 0x3c))();
    fVar5 = (float10)(**(code **)(*piVar1 + 0x3c))();
    if (fVar5 == (float10)(float)fVar4) goto LAB_00647130;
  }
  iVar3 = **(int **)(in_ECX + 0x7c);
  fVar4 = (float10)(**(code **)(*param_1 + 0x18))();
  (**(code **)(iVar3 + 0x14))((float)fVar4);
  iVar3 = **(int **)(in_ECX + 0x7c);
  fVar4 = (float10)(**(code **)(*param_1 + 0x3c))();
  (**(code **)(iVar3 + 0x38))((float)fVar4);
LAB_00647130:
  FUN_00646f06(param_1);
  FUN_006467ae(param_1);
  FUN_00695cfb();
  (**(code **)(**(int **)(in_ECX + 0x7c) + 100))();
  thunk_FUN_0049d716();
  thunk_FUN_0049dd3a();
  thunk_FUN_0049d9a2();
  thunk_FUN_0049d853();
  FUN_0063e7ca();
  FUN_0063e8d1();
  FUN_00697d07();
  thunk_FUN_0049e675();
  FUN_0069d28e(0x43fa0000);
  FUN_0069d2e4(0x447a0000);
  thunk_FUN_0049e995(0xffffffff);
  iVar3 = *(int *)(in_ECX + 0x24);
  if (0 < iVar3) {
    do {
      FUN_00646c01(*(undefined4 *)(in_ECX + 0x7c));
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00695daa();
  return;
}


