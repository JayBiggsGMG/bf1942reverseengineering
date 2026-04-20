/*
 * Program: BF1942_r.exe
 * Function: FUN_00901f0c
 * Entry: 00901f0c
 * Naming: address-based
 */


bool FUN_00901f0c(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  bool bVar2;
  
  cVar1 = FUN_009009eb(param_1,param_2);
  bVar2 = false;
  if ((cVar1 != '\0') &&
     (cVar1 = (**(code **)(*param_2 + 0x5c))
                        (in_ECX + 4,FUN_00901ea2,FUN_009013fe,"Source blend func"), bVar2 = false,
     cVar1 != '\0')) {
    cVar1 = (**(code **)(*param_2 + 0x5c))
                      (in_ECX + 8,FUN_00901ea2,FUN_009013fe,"Destination blend func");
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}


