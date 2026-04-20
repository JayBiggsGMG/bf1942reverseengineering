/*
 * Program: Battlefield 1942
 * Function: _GetFullPathNameA
 * Entry: 00024edc
 * Naming: semantic
 */


size_t _GetFullPathNameA(char *param_1,uint param_2,char *param_3,uint *param_4)

{
  char *pcVar1;
  size_t sVar2;
  size_t sVar3;
  char acStack_420 [1056];
  
  _GetCurrentDirectoryA(0x400,acStack_420);
  _strcat(acStack_420,"\\");
  _strcat(acStack_420,param_1);
  sVar2 = _strlen(acStack_420);
  sVar3 = sVar2 + 1;
  if ((sVar2 + 1 <= param_2) &&
     (_strcpy(param_3,acStack_420), sVar3 = sVar2, param_4 != (uint *)0x0)) {
    for (pcVar1 = param_3 + sVar2;
        ((int)pcVar1 << (int)LZCOUNT((uint)pcVar1 ^ (uint)param_3) < 0 && (pcVar1[-1] != '\\'));
        pcVar1 = pcVar1 + -1) {
    }
    *param_4 = (uint)pcVar1;
  }
  return sVar3;
}


