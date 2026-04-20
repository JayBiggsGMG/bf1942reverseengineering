/*
 * Program: Battlefield 1942
 * Function: std::wstring::erase
 * Entry: 008ab314
 * Naming: semantic
 */


/* std::wstring::erase(std::__wrap_iterator<std::wstring, wchar_t*>) */

void std::wstring::erase(int *param_1,byte *param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  byte *pbVar3;
  int *piStack00000018;
  int iStack00000020;
  undefined3 uStack_5f;
  
  lVar1 = -(((ulonglong)*param_2 << 0x20) >> 0x27);
  uStack_5f = CONCAT12((byte)((ulonglong)lVar1 >> 0x18) >> 7,uStack_5f._1_2_);
  if (lVar1 << 0x20 < 0) {
    pbVar3 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar3 = param_2 + 4;
  }
  uVar2 = param_3 - (int)pbVar3;
  piStack00000018 = param_1;
  iStack00000020 = param_3;
  do_replace(param_2,(longlong)((int)uVar2 >> 2) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 3) != 0),1
             ,0,0,uStack_5f);
  *piStack00000018 = iStack00000020;
  return;
}


