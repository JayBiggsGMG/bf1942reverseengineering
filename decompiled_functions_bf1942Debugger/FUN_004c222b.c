/*
 * Program: BF1942_r.exe
 * Function: FUN_004c222b
 * Entry: 004c222b
 * Naming: address-based
 */


void FUN_004c222b(int param_1,undefined4 param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  char *in_EDX;
  undefined4 local_10;
  int *local_c;
  
  if (*in_ECX != 0) {
    if ((((in_EDX == (char *)0x0) || (*in_EDX == '\0')) || (sVar1 = strlen(in_EDX), 0x7f < sVar1))
       || (iVar2 = _stricmp(in_EDX,(char *)(in_ECX + 0x59)), iVar2 == 0)) {
      if (param_1 != 0) {
        local_c = in_ECX + 0x59;
        local_10 = 0;
        uVar3 = FUN_004c80f1();
        FUN_004caf00(param_1,&local_10,param_2,uVar3,0,0xc);
        while (param_3 != 0) {
          FUN_004c1fee(uVar3);
          FUN_004c7784();
          param_3 = FUN_004c1f87(in_ECX,uVar3);
        }
      }
    }
    else {
      FUN_004cc0e8(in_ECX + 7,"NICK :%s");
      uVar3 = FUN_004c8460(in_EDX,param_1,param_2);
      while (param_3 != 0) {
        FUN_004c1fee(uVar3);
        FUN_004c7784();
        param_3 = FUN_004c1f87(in_ECX,uVar3);
      }
    }
  }
  return;
}


