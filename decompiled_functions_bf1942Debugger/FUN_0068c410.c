/*
 * Program: BF1942_r.exe
 * Function: FUN_0068c410
 * Entry: 0068c410
 * Naming: address-based
 */


void FUN_0068c410(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  *(undefined1 *)(in_ECX + 4) = *(undefined1 *)(param_1 + 4);
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  *(undefined1 *)(in_ECX + 0xc) = *(undefined1 *)(param_1 + 0xc);
  *(undefined1 *)((int)in_ECX + 0x31) = *(undefined1 *)((int)param_1 + 0x31);
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  FUN_0068bffe(param_1 + 0xf);
  return;
}


