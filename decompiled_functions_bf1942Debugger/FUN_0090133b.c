/*
 * Program: BF1942_r.exe
 * Function: FUN_0090133b
 * Entry: 0090133b
 * Naming: address-based
 */


bool FUN_0090133b(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = FUN_00901260(param_1,&DAT_00b4bc98,&DAT_00b4bc94);
  bVar2 = false;
  if (cVar1 != '\0') {
    cVar1 = FUN_00901260(param_1,"Width","Height");
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}


