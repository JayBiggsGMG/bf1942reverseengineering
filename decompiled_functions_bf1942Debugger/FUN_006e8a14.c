/*
 * Program: BF1942_r.exe
 * Function: FUN_006e8a14
 * Entry: 006e8a14
 * Naming: address-based
 */


void FUN_006e8a14(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7f1d0;
  in_ECX[1] = 1;
  in_ECX[2] = *(undefined4 *)(param_1 + 8);
  in_ECX[3] = *(undefined4 *)(param_1 + 0xc);
  in_ECX[4] = 0;
  (*(code *)**(undefined4 **)in_ECX[2])();
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  FUN_006e84a2();
  return;
}


