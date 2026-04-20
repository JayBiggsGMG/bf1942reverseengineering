/*
 * Program: BF1942_r.exe
 * Function: FUN_00901201
 * Entry: 00901201
 * Naming: address-based
 */


bool FUN_00901201(int *param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = (**(code **)(*param_1 + 0x34))();
  if (((cVar1 != '\0') &&
      (cVar1 = (**(code **)(*param_1 + 0x34))(in_ECX + 4,"Green"), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*param_1 + 0x34))(in_ECX + 8,&DAT_00b79484), cVar1 != '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x34))(in_ECX + 0xc,"Alpha");
    return cVar1 != '\0';
  }
  return false;
}


