/*
 * Program: BF1942_r.exe
 * Function: FUN_006accb7
 * Entry: 006accb7
 * Naming: address-based
 */


int FUN_006accb7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  if ((char)param_3 == '\0') {
    iVar2 = FUN_006aab19(param_1,param_2,0,param_4,param_5,param_6);
  }
  else {
    do {
      iVar2 = FUN_006aab19(param_1,param_2,param_3,param_4,param_5,param_6);
    } while (iVar2 == 0x12);
  }
  if ((iVar2 == 0) && (*(char *)((int)in_ECX + 0xfd) != '\0')) {
    cVar1 = FUN_006acbe2();
    if (cVar1 == '\0') {
      (**(code **)(*in_ECX + 0x14))();
      iVar2 = 9;
    }
    else {
      Sleep(0x32);
    }
  }
  return iVar2;
}


