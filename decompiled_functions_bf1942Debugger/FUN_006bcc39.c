/*
 * Program: BF1942_r.exe
 * Function: FUN_006bcc39
 * Entry: 006bcc39
 * Naming: address-based
 */


void FUN_006bcc39(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_006bc7e2(in_ECX);
  }
  return;
}


