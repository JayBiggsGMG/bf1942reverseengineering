/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a503
 * Entry: 0090a503
 * Naming: address-based
 */


void FUN_0090a503(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
  }
  *in_ECX = puVar1;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    puVar2 = (undefined4 *)thunk_FUN_00494e6c(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0;
      puVar2[3] = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
    }
    *puVar1 = puVar2;
    puVar1 = puVar2;
  }
  return;
}


