/*
 * Program: BF1942_r.exe
 * Function: FUN_007274c6
 * Entry: 007274c6
 * Naming: address-based
 */


bool FUN_007274c6(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if ((((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*param_2 + 0x58))(param_1,in_ECX + 8,"Node list"), cVar1 != '\0')) &&
      (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x20,"Index",0), cVar1 != '\0')) &&
     ((cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x1c,"Item height"), cVar1 != '\0' &&
      (cVar1 = (**(code **)(*param_2 + 0x54))(param_1,in_ECX + 0x24,"Select sound"), cVar1 != '\0'))
     )) {
    cVar1 = (**(code **)(*param_2 + 0x54))(param_1,in_ECX + 0x28,"Up down sound");
    return cVar1 != '\0';
  }
  return false;
}


