/*
 * Program: BF1942_r.exe
 * Function: FUN_008ebf23
 * Entry: 008ebf23
 * Naming: address-based
 */


bool FUN_008ebf23(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int in_ECX;
  
  piVar1 = param_2;
  cVar2 = FUN_008ffbe4(param_1,param_2);
  if (cVar2 != '\0') {
    param_2 = (int *)DAT_00bff800;
    cVar2 = (**(code **)(*piVar1 + 0x3c))(&param_2,"Version <do not edit>");
    if ((((cVar2 != '\0') && (param_2 == (int *)DAT_00bff800)) &&
        (cVar2 = (**(code **)(*piVar1 + 0x6c))(param_1,in_ECX + 8,&DAT_00bb68e4,0), cVar2 != '\0'))
       && (((cVar2 = (**(code **)(*piVar1 + 0x7c))(param_1,in_ECX + 0x20,"Style",0), cVar2 != '\0'
            && (cVar2 = (**(code **)(*piVar1 + 0x34))(in_ECX + 0xc,"Scroll speed"), cVar2 != '\0'))
           && (cVar2 = (**(code **)(*piVar1 + 0x6c))
                                 (param_1,in_ECX + 0x10,"Scroll speed multiplier",0), cVar2 != '\0')
           ))) {
      cVar2 = (**(code **)(*piVar1 + 0x6c))(param_1,in_ECX + 0x14,"Restart toggle",0);
      return cVar2 != '\0';
    }
  }
  return false;
}


