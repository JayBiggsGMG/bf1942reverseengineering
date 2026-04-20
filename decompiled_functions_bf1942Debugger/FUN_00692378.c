/*
 * Program: BF1942_r.exe
 * Function: FUN_00692378
 * Entry: 00692378
 * Naming: address-based
 */


bool FUN_00692378(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009009eb(param_1,param_2);
  if ((((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 4,&DAT_00b79494,0), cVar1 != '\0'))
      && (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 8,"Green",0), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0xc,&DAT_00b79484,0), cVar1 != '\0'))
  {
    cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x10,"Alpha",0);
    return cVar1 != '\0';
  }
  return false;
}


