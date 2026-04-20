/*
 * Program: Battlefield 1942
 * Function: std::wstring::append
 * Entry: 0088e964
 * Naming: semantic
 */


/* std::wstring::append(std::wstring const&) */

void std::wstring::append(wstring *param_1)

{
  ulong uVar1;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*param_1 & 0x7f;
  }
  else {
    uVar1 = *(ulong *)(param_1 + 4);
  }
  replace((ulong)param_1,uVar1,(wstring *)0x0);
  return;
}


