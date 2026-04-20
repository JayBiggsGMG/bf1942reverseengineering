/*
 * Program: BF1942_r.exe
 * Function: FUN_008edfcc
 * Entry: 008edfcc
 * Naming: address-based
 */


bool FUN_008edfcc(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if ((((((cVar1 != '\0') &&
         (cVar1 = (**(code **)(*param_2 + 0x4c))(param_1,in_ECX + 0x20,"Picture"), cVar1 != '\0'))
        && (cVar1 = (**(code **)(*param_2 + 0x4c))(param_1,in_ECX + 0x24,"Mouse over picture"),
           cVar1 != '\0')) &&
       ((cVar1 = (**(code **)(*param_2 + 0x4c))(param_1,in_ECX + 0x28,"Clicked picture"),
        cVar1 != '\0' &&
        (cVar1 = (**(code **)(*param_2 + 0x68))(param_1,in_ECX + 0x30,"Action",0), cVar1 != '\0'))))
      && ((cVar1 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x3c,"MouseOver button"), cVar1 != '\0'
          && ((cVar1 = (**(code **)(*param_2 + 0x3c))(in_ECX + 0x40,"Index"), cVar1 != '\0' &&
              (cVar1 = (**(code **)(*param_2 + 0x6c))
                                 (param_1,in_ECX + 0x44,"Current mouseover index",0), cVar1 != '\0')
              ))))) &&
     ((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x48,"Current clicked index",0),
      cVar1 != '\0' &&
      ((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x4c,"MouseOver active",0),
       cVar1 != '\0' &&
       (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x34,"Width"), cVar1 != '\0')))))) {
    cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x38,"Height");
    return cVar1 != '\0';
  }
  return false;
}


