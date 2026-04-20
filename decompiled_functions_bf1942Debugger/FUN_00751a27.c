/*
 * Program: BF1942_r.exe
 * Function: FUN_00751a27
 * Entry: 00751a27
 * Naming: address-based
 */


void FUN_00751a27(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 auStack_5c [16];
  float fStack_1c;
  undefined4 uStack_18;
  
  iVar1 = **(int **)(in_ECX + 0x174);
  uStack_18 = *(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x170);
  fStack_1c = 1.0754192e-38;
  fVar5 = (float10)(**(code **)(*DAT_00c54454 + 0x24))();
  fStack_1c = (float)fVar5;
  puVar3 = *(undefined4 **)(in_ECX + 0x9c);
  puVar4 = auStack_5c;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  (**(code **)(iVar1 + 0x10))(param_1,param_2);
  return;
}


