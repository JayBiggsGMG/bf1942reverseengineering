/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a2d1d
 * Entry: 0040744b
 * Naming: address-based
 */


void thunk_FUN_004a2d1d(float param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  *(float *)(in_ECX + 0xa0) = param_1;
  for (puVar3 = *(undefined4 **)(DAT_00c1c248 + 0x228);
      puVar3 != *(undefined4 **)(DAT_00c1c248 + 0x22c); puVar3 = puVar3 + 1) {
    iVar2 = (**(code **)(*DAT_00c06104 + 0x24))(*puVar3);
    if (iVar2 != 0) {
      (**(code **)(**(int **)(iVar2 + 0x94) + 0x30))(param_1);
    }
  }
  fVar1 = param_1 * 0.25;
  if (fVar1 <= 50.0) {
    *(float *)(in_ECX + 0xb0) = fVar1;
    *(float *)(in_ECX + 0xb4) = param_1;
  }
  else {
    *(float *)(in_ECX + 0xb0) = fVar1 - 50.0;
    *(float *)(in_ECX + 0xb4) = param_1 - 50.0;
  }
  return;
}


