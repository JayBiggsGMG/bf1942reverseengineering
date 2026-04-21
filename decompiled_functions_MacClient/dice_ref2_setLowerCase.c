/*
 * Program: Battlefield 1942
 * Function: dice::ref2::setLowerCase
 * Entry: 003a4f34
 * Naming: semantic
 */


/* dice::ref2::setLowerCase(std::string&) */

void dice::ref2::setLowerCase(string *param_1)

{
  longlong lVar1;
  bool bVar2;
  ulonglong uVar3;
  string *psVar4;
  int iVar5;
  string sVar6;
  ulonglong uVar7;
  
  uVar7 = 0;
  while( true ) {
    lVar1 = -(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20;
    if (lVar1 < 0) {
      uVar3 = (ulonglong)*(uint *)(param_1 + 4);
    }
    else {
      uVar3 = (ulonglong)(byte)*param_1 & 0x7f;
    }
    if (uVar3 <= (uVar7 & 0xffffffff)) break;
    if (lVar1 < 0) {
      psVar4 = *(string **)(param_1 + 8);
    }
    else {
      psVar4 = param_1 + 1;
    }
    sVar6 = psVar4[(int)uVar7];
    bVar2 = false;
    if (((char)sVar6 < '\0') || (0xff < (char)sVar6)) {
      bVar2 = true;
    }
    if (!bVar2) {
      iVar5 = ___msl_GetThreadLocalData();
      sVar6 = *(string *)(*(int *)(*(int *)(iVar5 + 0x1b4) + 0x10) + (int)(char)sVar6);
    }
    if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
      psVar4 = param_1 + 1;
    }
    else {
      psVar4 = *(string **)(param_1 + 8);
    }
    psVar4[(int)uVar7] = sVar6;
    uVar7 = uVar7 + 1;
  }
  return;
}


