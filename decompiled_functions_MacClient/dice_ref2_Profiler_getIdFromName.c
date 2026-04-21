/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::getIdFromName
 * Entry: 003a4070
 * Naming: semantic
 */


/* dice::ref2::Profiler::getIdFromName(std::string const&) */

ulonglong __thiscall dice::ref2::Profiler::getIdFromName(Profiler *this,string *param_1)

{
  string sVar1;
  longlong lVar2;
  Profiler *pPVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  Profiler *pPVar8;
  Profiler *pPVar9;
  
  sVar1 = *param_1;
  pPVar8 = this + 0x440;
  uVar7 = 0;
  lVar2 = LZCOUNT((uint)((byte)sVar1 >> 7));
  pPVar9 = this;
  while( true ) {
    if ((ulonglong)*(uint *)(this + 0x14cc) <= (uVar7 & 0xffffffff)) {
      return 0x200;
    }
    if ((ulonglong)(lVar2 << 0x20) >> 0x25 == 0) {
      uVar6 = *(uint *)(param_1 + 4);
    }
    else {
      uVar6 = (byte)sVar1 & 0x7f;
    }
    if ((ulonglong)(lVar2 << 0x20) >> 0x25 == 0) {
      uVar5 = (ulonglong)*(uint *)(param_1 + 8);
    }
    else {
      uVar5 = (longlong)(int)param_1 + 1;
    }
    if (((ulonglong)(byte)*pPVar8 << 0x20) >> 0x27 == 0) {
      pPVar3 = pPVar8 + 1;
    }
    else {
      pPVar3 = *(Profiler **)(pPVar9 + 0x448);
    }
    iVar4 = _strnicmp(pPVar3,uVar5,uVar6);
    if (iVar4 == 0) break;
    pPVar8 = pPVar8 + 0x10;
    pPVar9 = pPVar9 + 0x10;
    uVar7 = uVar7 + 1;
  }
  return uVar7;
}


