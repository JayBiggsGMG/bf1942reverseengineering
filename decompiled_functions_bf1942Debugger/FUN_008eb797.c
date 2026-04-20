/*
 * Program: BF1942_r.exe
 * Function: FUN_008eb797
 * Entry: 008eb797
 * Naming: address-based
 */


uint FUN_008eb797(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint in_EAX;
  
  if (param_4 == 1) {
    in_EAX = FUN_008ff32a();
    if (0 < (int)in_EAX) {
      FUN_008ff332();
      in_EAX = FUN_008eb0c5(param_1,param_2 + 8);
    }
  }
  return in_EAX & 0xffffff00;
}


