/*
 * Program: BF1942_r.exe
 * Function: FUN_00715485
 * Entry: 00715485
 * Naming: address-based
 */


void FUN_00715485(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x374) = param_1;
  *(undefined4 *)(in_ECX + 0x378) = param_2;
  FUN_006b9ee2(param_1,param_2);
  return;
}


