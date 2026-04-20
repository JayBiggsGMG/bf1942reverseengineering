/*
 * Program: BF1942_r.exe
 * Function: FUN_0092c894
 * Entry: 0092c894
 * Naming: address-based
 */


undefined4 FUN_0092c894(int *param_1)

{
  uint *puVar1;
  int *in_ECX;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  
  if ((in_ECX[1] != 0) && (in_ECX[0xe] != 0)) {
    thunk_FUN_00494f3a(in_ECX[1]);
  }
  if ((in_ECX[2] != 0) && (in_ECX[0xf] != 0)) {
    thunk_FUN_00494f3a(in_ECX[2]);
  }
  *in_ECX = param_1[1];
  in_ECX[1] = *param_1;
  in_ECX[2] = param_1[0x12];
  puVar1 = (uint *)(in_ECX + 6);
  puVar3 = (uint *)(param_1 + 10);
  puVar4 = puVar1;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0xc] = param_1[2];
  in_ECX[0xd] = param_1[3];
  iVar2 = *in_ECX;
  if ((iVar2 == 0x31545844) || (iVar2 == 0x32545844)) {
LAB_0092c928:
    *puVar1 = *puVar1 & 0xfffffffc;
    in_ECX[7] = in_ECX[7] & 0xfffffffc;
  }
  else {
    if (iVar2 != 0x32595559) {
      if (((iVar2 == 0x33545844) || (iVar2 == 0x34545844)) || (iVar2 == 0x35545844))
      goto LAB_0092c928;
      if (iVar2 != 0x59565955) goto LAB_0092c92f;
    }
    *puVar1 = *puVar1 & 0xfffffffe;
  }
LAB_0092c92f:
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[3] = in_ECX[8] - *puVar1;
  in_ECX[4] = in_ECX[9] - in_ECX[7];
  in_ECX[5] = in_ECX[0xb] - in_ECX[10];
  return 0;
}


