/*
 * Program: Battlefield 1942
 * Function: std::wstring::erase
 * Entry: 008ab238
 * Naming: semantic
 */


/* std::wstring::erase(std::__wrap_iterator<std::wstring, wchar_t*>, std::wstring) */

void std::wstring::erase(int *param_1,byte *param_2,int param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int *piStack00000018;
  int iStack00000020;
  int iStack00000024;
  undefined3 uStack_6f;
  
  lVar1 = -(((ulonglong)*param_2 << 0x20) >> 0x27);
  uVar3 = param_4 - param_3;
  uStack_6f = CONCAT12((byte)((ulonglong)lVar1 >> 0x18) >> 7,uStack_6f._1_2_);
  if (lVar1 << 0x20 < 0) {
    pbVar4 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar4 = param_2 + 4;
  }
  uVar2 = param_3 - (int)pbVar4;
  piStack00000018 = param_1;
  iStack00000020 = param_3;
  iStack00000024 = param_4;
  do_replace(param_2,(longlong)((int)uVar2 >> 2) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 3) != 0),
             ((int)uVar3 >> 2) + (uint)((int)uVar3 < 0 && (uVar3 & 3) != 0),0,0,uStack_6f);
  *piStack00000018 = iStack00000020;
  return;
}


