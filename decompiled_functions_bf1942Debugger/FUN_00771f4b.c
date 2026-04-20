/*
 * Program: BF1942_r.exe
 * Function: FUN_00771f4b
 * Entry: 00771f4b
 * Naming: address-based
 */


void FUN_00771f4b(undefined2 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_14 [8];
  undefined2 local_c [2];
  undefined4 *local_8;
  
  local_8 = (undefined4 *)thunk_FUN_00494e6c(0x20);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *(undefined2 *)local_8 = param_1;
    puVar2 = local_8;
    for (iVar1 = 7; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
    }
  }
  local_c[0] = param_1;
  FUN_00771adf(local_14,local_c);
  return;
}


