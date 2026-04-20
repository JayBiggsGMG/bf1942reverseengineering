/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3d53
 * Entry: 008b3d53
 * Naming: address-based
 */


void FUN_008b3d53(undefined4 *param_1,float param_2)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_FUN_00bb1518;
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
  }
  *(undefined1 *)(in_ECX + 4) = 0;
  in_ECX[2] = puVar1;
  in_ECX[3] = param_2 * param_2;
  return;
}


