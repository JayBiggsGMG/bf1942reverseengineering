/*
 * Program: BF1942_r.exe
 * Function: FUN_00620415
 * Entry: 00620415
 * Naming: address-based
 */


void FUN_00620415(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_0062037b(in_ECX);
  }
  return;
}


