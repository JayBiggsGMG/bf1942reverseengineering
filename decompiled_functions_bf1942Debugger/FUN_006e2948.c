/*
 * Program: BF1942_r.exe
 * Function: FUN_006e2948
 * Entry: 006e2948
 * Naming: address-based
 */


void FUN_006e2948(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x30) {
    FUN_006e258b(in_ECX);
  }
  return;
}


