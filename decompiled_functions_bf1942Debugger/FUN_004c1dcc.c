/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1dcc
 * Entry: 004c1dcc
 * Naming: address-based
 */


undefined4 * FUN_004c1dcc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 in_ECX;
  undefined2 in_DX;
  undefined4 uVar2;
  
  puVar1 = malloc(0x14);
  *puVar1 = in_ECX;
  *(undefined2 *)(puVar1 + 1) = in_DX;
  *(undefined2 *)((int)puVar1 + 6) = 9999;
  puVar1[2] = param_1;
  if (((param_1 == 0) || (param_1 == 1)) || ((1 < param_1 && (param_1 < 4)))) {
    uVar2 = 2;
  }
  else {
    uVar2 = 4;
  }
  uVar2 = FUN_004c7519(uVar2,&LAB_004c1d8c,&LAB_004c1db1,0);
  puVar1[3] = uVar2;
  puVar1[4] = param_2;
  return puVar1;
}


