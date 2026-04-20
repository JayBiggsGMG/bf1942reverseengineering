/*
 * Program: BF1942_r.exe
 * Function: FUN_005fef73
 * Entry: 005fef73
 * Naming: address-based
 */


void FUN_005fef73(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *in_ECX;
  
  FUN_005ad847(param_1);
  in_ECX[0x47] = &PTR_LAB_00b3862c;
  *in_ECX = &PTR_LAB_00b610d8;
  in_ECX[0x1b] = &PTR_LAB_00b610c4;
  in_ECX[0x47] = &PTR_LAB_00b610ac;
  in_ECX[0x48] = 1;
  in_ECX[0x49] = *(undefined4 *)(param_1 + 0x1e8);
  in_ECX[0x4a] = *(undefined4 *)(param_1 + 0x1ec);
  in_ECX[0x4b] = *(undefined4 *)(param_1 + 0x1f0);
  pfVar5 = (float *)FUN_00500938();
  fVar1 = pfVar5[1];
  fVar2 = *(float *)(param_1 + 0x1f8);
  fVar3 = pfVar5[2];
  fVar4 = *(float *)(param_1 + 0x1fc);
  in_ECX[0x4c] = *pfVar5 + *(float *)(param_1 + 500);
  in_ECX[0x4d] = fVar1 + fVar2;
  in_ECX[0x4e] = fVar3 + fVar4;
  in_ECX[0x4f] = *(float *)(param_1 + 500);
  in_ECX[0x50] = *(undefined4 *)(param_1 + 0x1f8);
  in_ECX[0x51] = *(undefined4 *)(param_1 + 0x1fc);
  in_ECX[0x52] = *(float *)(param_1 + 0x200);
  in_ECX[0x53] = *(undefined4 *)(param_1 + 0x204);
  in_ECX[0x54] = -(float)in_ECX[0x52];
  FUN_0050050a(0,2);
  return;
}


