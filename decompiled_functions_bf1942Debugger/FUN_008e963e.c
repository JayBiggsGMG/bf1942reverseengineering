/*
 * Program: BF1942_r.exe
 * Function: FUN_008e963e
 * Entry: 008e963e
 * Naming: address-based
 */


bool FUN_008e963e(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009009eb(param_1,param_2);
  if ((((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x14,&DAT_00b79494,0), cVar1 != '\0'
       )) && (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x18,"Green",0), cVar1 != '\0'
             )) &&
     (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x1c,&DAT_00b79484,0), cVar1 != '\0'))
  {
    cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x20,"Alpha",0);
    return cVar1 != '\0';
  }
  return false;
}


