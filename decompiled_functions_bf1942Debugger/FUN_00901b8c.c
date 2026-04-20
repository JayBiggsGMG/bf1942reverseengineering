/*
 * Program: BF1942_r.exe
 * Function: FUN_00901b8c
 * Entry: 00901b8c
 * Naming: address-based
 */


bool FUN_00901b8c(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_00901ad7(param_1,param_2);
  if ((cVar1 != '\0') &&
     (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x18,"Move length"), cVar1 != '\0')) {
    cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x1c,"Move direction");
    return cVar1 != '\0';
  }
  return false;
}


