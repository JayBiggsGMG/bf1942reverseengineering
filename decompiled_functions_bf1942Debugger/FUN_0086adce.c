/*
 * Program: BF1942_r.exe
 * Function: FUN_0086adce
 * Entry: 0086adce
 * Naming: address-based
 */


undefined4 * FUN_0086adce(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 *local_8;
  
  FUN_0086aada(&local_8,&param_1);
  if (local_8 == *(undefined4 **)(in_ECX + 0x3c)) {
    thunk_FUN_00494e6c(4);
    puVar1 = (undefined4 *)FUN_0086a587();
    local_c = param_1;
    *puVar1 = 0xc61c4000;
    local_8 = puVar1;
    FUN_0086acfa(local_14,&local_c);
  }
  else {
    puVar1 = (undefined4 *)local_8[4];
  }
  return puVar1;
}


