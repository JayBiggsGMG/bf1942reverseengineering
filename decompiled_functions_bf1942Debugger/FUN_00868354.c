/*
 * Program: BF1942_r.exe
 * Function: FUN_00868354
 * Entry: 00868354
 * Naming: address-based
 */


undefined4 * FUN_00868354(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 *local_8;
  
  FUN_00868060(&local_8,&param_1);
  if (local_8 == *(undefined4 **)(in_ECX + 0x3c)) {
    thunk_FUN_00494e6c(4);
    puVar1 = (undefined4 *)FUN_00867b0d();
    local_c = param_1;
    *puVar1 = 0xc61c4000;
    local_8 = puVar1;
    FUN_00868280(local_14,&local_c);
  }
  else {
    puVar1 = (undefined4 *)local_8[4];
  }
  return puVar1;
}


