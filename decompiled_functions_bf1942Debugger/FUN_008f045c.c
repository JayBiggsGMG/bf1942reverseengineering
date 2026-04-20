/*
 * Program: BF1942_r.exe
 * Function: FUN_008f045c
 * Entry: 008f045c
 * Naming: address-based
 */


bool FUN_008f045c(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if (((((cVar1 != '\0') &&
        (cVar1 = (**(code **)(*param_2 + 0x4c))(param_1,in_ECX + 0xc,"Scroll picture"),
        cVar1 != '\0')) &&
       (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x10,&DAT_00b796e0,0), cVar1 != '\0'
       )) && ((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x14,"Maximum value",0),
              cVar1 != '\0' &&
              (cVar1 = (**(code **)(*param_2 + 0x3c))(in_ECX + 0x18,"Y offset"), cVar1 != '\0'))))
     && ((cVar1 = (**(code **)(*param_2 + 0x3c))(in_ECX + 0x1c,&DAT_00bb7914), cVar1 != '\0' &&
         ((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x20,"Var size",0), cVar1 != '\0'
          && (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x24,"Maintain value",0),
             cVar1 != '\0')))))) {
    cVar1 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x28,"From bottom");
    return cVar1 != '\0';
  }
  return false;
}


