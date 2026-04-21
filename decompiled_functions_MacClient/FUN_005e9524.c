/*
 * Program: Battlefield 1942
 * Function: FUN_005e9524
 * Entry: 005e9524
 * Naming: address-based
 */


void FUN_005e9524(int *param_1,char *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  pvVar2 = DAT_00a91fd8;
  if ((DAT_00a91fd8 == (void *)0x0) && (pvVar2 = operator_new(0xc), pvVar2 != (void *)0x0)) {
    __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EEC2Ev();
  }
  DAT_00a91fd8 = pvVar2;
  pvVar2 = DAT_00a91fd8;
  iVar1 = *(int *)((int)DAT_00a91fd8 + 8);
  iVar5 = (int)DAT_00a91fd8 + 4;
  while( true ) {
    if (iVar1 == (int)pvVar2 + 4) {
      *param_1 = iVar5;
      return;
    }
    if (((ulonglong)*(byte *)(iVar1 + 0xc) << 0x20) >> 0x27 == 0) {
      pcVar4 = (char *)(iVar1 + 0xd);
    }
    else {
      pcVar4 = *(char **)(iVar1 + 0x14);
    }
    iVar3 = _strcmp(param_2,pcVar4);
    if (iVar3 == 0) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  *param_1 = iVar1;
  return;
}


