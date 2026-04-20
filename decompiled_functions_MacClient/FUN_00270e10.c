/*
 * Program: Battlefield 1942
 * Function: FUN_00270e10
 * Entry: 00270e10
 * Naming: address-based
 */


void FUN_00270e10(int param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  size_t sVar4;
  int iVar5;
  
  puVar2 = PTR_s_Query_Error__00919eb8;
  uVar1 = *(uint *)(param_1 + 0x78);
  if (0 < (int)uVar1) {
    sVar4 = _strlen(PTR_s_Query_Error__00919eb8);
    puVar3 = PTR_s_Query_Error__00919eb8;
    if (sVar4 < uVar1) {
      sVar4 = _strlen(PTR_s_Query_Error__00919eb8);
      iVar5 = _strncmp(*(char **)(param_1 + 0x74),puVar3,sVar4);
      if (iVar5 == 0) {
        sVar4 = _strlen(puVar2);
        _SBSetLastListErrorPtr(param_1,(ulonglong)*(uint *)(param_1 + 0x74) + (longlong)(int)sVar4);
        (**(code **)(param_1 + 0x480))(param_1,5,_SBNullServer,*(undefined4 *)(param_1 + 0x484));
      }
    }
  }
  (**(code **)(param_1 + 0x480))(param_1,4,_SBNullServer,*(undefined4 *)(param_1 + 0x484));
  _SBServerListDisconnect(param_1);
  return;
}


