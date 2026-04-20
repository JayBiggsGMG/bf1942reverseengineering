/*
 * Program: BF1942_r.exe
 * Function: FUN_006e2968
 * Entry: 006e2968
 * Naming: address-based
 */


void FUN_006e2968(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_006e25bd(in_ECX);
  }
  return;
}


