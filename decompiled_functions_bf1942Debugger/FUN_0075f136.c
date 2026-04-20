/*
 * Program: BF1942_r.exe
 * Function: FUN_0075f136
 * Entry: 0075f136
 * Naming: address-based
 */


undefined4 FUN_0075f136(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  undefined1 local_14 [16];
  
  FUN_0073738f(0x3f800000);
  FUN_0073738f(0);
  uVar4 = 0;
  iVar1 = thunk_FUN_00473733();
  if (iVar1 != 0) {
    do {
      uVar2 = FUN_00737613(*(undefined4 *)(*(int *)(in_ECX + 4) + uVar4 * 4));
      FUN_00737483(uVar2);
      thunk_FUN_0048214e();
      FUN_0073751b(param_2);
      uVar4 = uVar4 + 1;
      uVar3 = thunk_FUN_00473733();
    } while (uVar4 < uVar3);
  }
  FUN_00737374(local_14);
  thunk_FUN_0048214e();
  thunk_FUN_0048214e();
  return param_1;
}


