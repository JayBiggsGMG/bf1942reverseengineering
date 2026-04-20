/*
 * Program: BF1942_r.exe
 * Function: FUN_0042ffc4
 * Entry: 0042ffc4
 * Naming: address-based
 */


undefined4 FUN_0042ffc4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 0x28) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 0x28);
  }
  thunk_FUN_0042ff9f(uVar1,*(undefined4 *)(in_ECX + 0x28),param_2);
  thunk_FUN_0042ff7c();
  return 1;
}


