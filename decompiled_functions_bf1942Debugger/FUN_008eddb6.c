/*
 * Program: BF1942_r.exe
 * Function: FUN_008eddb6
 * Entry: 008eddb6
 * Naming: address-based
 */


bool FUN_008eddb6(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if ((((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*param_2 + 0x4c))(param_1,in_ECX + 8,"Picture"), cVar1 != '\0')) &&
      (cVar1 = (**(code **)(*param_2 + 0x4c))(param_1,in_ECX + 0xc,"Mouse over picture"),
      cVar1 != '\0')) &&
     ((cVar1 = (**(code **)(*param_2 + 0x68))(param_1,in_ECX + 0x14,"Action",0), cVar1 != '\0' &&
      (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x18,"Width"), cVar1 != '\0')))) {
    cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x1c,"Height");
    return cVar1 != '\0';
  }
  return false;
}


