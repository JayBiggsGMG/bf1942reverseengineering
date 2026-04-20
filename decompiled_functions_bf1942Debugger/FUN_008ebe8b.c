/*
 * Program: BF1942_r.exe
 * Function: FUN_008ebe8b
 * Entry: 008ebe8b
 * Naming: address-based
 */


bool FUN_008ebe8b(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if ((((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 8,&DAT_00bb68e4,0), cVar1 != '\0'))
      && (cVar1 = (**(code **)(*param_2 + 0x50))(param_1,in_ECX + 0x1c,&DAT_00bb5c3c), cVar1 != '\0'
         )) && ((cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0xc,"Scroll speed"), cVar1 != '\0'
                && (cVar1 = (**(code **)(*param_2 + 0x6c))
                                      (param_1,in_ECX + 0x10,"Scroll speed multiplier",0),
                   cVar1 != '\0')))) {
    cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x14,"Restart toggle",0);
    return cVar1 != '\0';
  }
  return false;
}


