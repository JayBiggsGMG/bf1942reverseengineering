/*
 * Program: BF1942_r.exe
 * Function: FUN_0086f695
 * Entry: 0086f695
 * Naming: address-based
 */


undefined4 * FUN_0086f695(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 *local_8;
  
  FUN_0086f3a1(&local_8,&param_1);
  if (local_8 == *(undefined4 **)(in_ECX + 0x3c)) {
    puVar1 = (undefined4 *)thunk_FUN_00494e6c(4);
    local_c = param_1;
    *puVar1 = 0xc61c4000;
    local_8 = puVar1;
    FUN_0086f5c1(local_14,&local_c);
  }
  else {
    puVar1 = (undefined4 *)local_8[4];
  }
  return puVar1;
}


