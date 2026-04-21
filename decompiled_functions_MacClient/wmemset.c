/*
 * Program: Battlefield 1942
 * Function: _wmemset
 * Entry: 0079de5c
 * Naming: semantic
 */


wchar_t * _wmemset(wchar_t *param_1,wchar_t param_2,size_t param_3)

{
  wchar_t *pwVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = (ulonglong)(int)param_3;
  if (param_3 != 0) {
    uVar5 = (ulonglong)(param_3 >> 3);
    iVar2 = (int)param_2;
    pwVar1 = param_1;
    if (uVar5 != 0) {
      do {
        *(int *)pwVar1 = (int)param_2;
        *(int *)(pwVar1 + 2) = (int)param_2;
        iVar3 = (int)param_2;
        *(int *)(pwVar1 + 4) = iVar3;
        *(int *)(pwVar1 + 6) = iVar3;
        *(int *)(pwVar1 + 8) = iVar3;
        *(int *)(pwVar1 + 10) = iVar3;
        *(int *)(pwVar1 + 0xc) = iVar2;
        *(int *)(pwVar1 + 0xe) = iVar2;
        pwVar1 = pwVar1 + 0x10;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      uVar4 = uVar4 & 7;
      if (uVar4 == 0) {
        return param_1;
      }
    }
    do {
      *(int *)pwVar1 = iVar2;
      uVar4 = uVar4 - 1;
      pwVar1 = pwVar1 + 2;
    } while (uVar4 != 0);
  }
  return param_1;
}


