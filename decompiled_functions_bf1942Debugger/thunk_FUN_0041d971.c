/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0041d971
 * Entry: 00407086
 * Naming: address-based
 */


undefined4 * thunk_FUN_0041d971(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x49) == '\0') {
    puVar1 = (undefined4 *)
             thunk_FUN_0041d2c3(puVar3,param_2,puVar3,param_1 + 3,*(undefined1 *)(param_1 + 0x12));
    if (*(char *)((int)puVar3 + 0x49) != '\0') {
      puVar3 = puVar1;
    }
    uVar2 = thunk_FUN_0041d971(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = thunk_FUN_0041d971(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  return puVar3;
}


