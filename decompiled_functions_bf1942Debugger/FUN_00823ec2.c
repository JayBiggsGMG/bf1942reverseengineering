/*
 * Program: BF1942_r.exe
 * Function: FUN_00823ec2
 * Entry: 00823ec2
 * Naming: address-based
 */


void FUN_00823ec2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = thunk_FUN_0047360f();
  if (-1 < param_1) {
    if (iVar1 <= param_1) {
      FUN_00515c90(param_1 + 1,0);
      for (; iVar1 < param_1; iVar1 = iVar1 + 1) {
        *(undefined4 *)(*(int *)(in_ECX + 400) + iVar1 * 4) = 1;
      }
    }
    uVar2 = FUN_00921ea8();
    *(undefined4 *)(*(int *)(in_ECX + 400) + param_1 * 4) = uVar2;
  }
  return;
}


