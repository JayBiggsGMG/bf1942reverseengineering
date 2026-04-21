/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::calculateHash
 * Entry: 0021a244
 * Naming: semantic
 */


/* dice::ref2::tool::calculateHash(char const*) */

ulonglong dice::ref2::tool::calculateHash(char *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = 0;
  for (; cVar1 = *param_1, cVar1 != '\0'; param_1 = param_1 + 1) {
    uVar5 = (ulonglong)cVar1;
    bVar2 = false;
    if (((longlong)uVar5 < 0) || (0xff < cVar1)) {
      bVar2 = true;
    }
    if (!bVar2) {
      iVar3 = ___msl_GetThreadLocalData();
      uVar5 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar3 + 0x1b4) + 0x10) + (int)cVar1);
    }
    uVar4 = uVar4 + uVar5 & 0x3ff;
  }
  return uVar4;
}


