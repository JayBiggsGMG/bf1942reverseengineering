/*
 * Program: Battlefield 1942
 * Function: std::__put_f_zero<wchar_t,std::wstring>
 * Entry: 008aae3c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__put_f_zero<wchar_t, std::wstring >(std::ios_base&, wchar_t, wchar_t, std::wstring&)
    */

void std::__put_f_zero<wchar_t,std::wstring>
               (ios_base *param_1,wchar_t param_2,wchar_t param_3,wstring *param_4)

{
  ulong uVar1;
  int iStack00000020;
  
  uVar1 = *(ulong *)(param_1 + 0x28);
  iStack00000020 = (int)param_3;
  wstring::operator=(param_4,param_2);
  if (((*(ushort *)(param_1 + 0x30) & 0x400) != 0) || (0 < (int)uVar1)) {
    wstring::operator+=(param_4,(wchar_t)iStack00000020);
  }
  wstring::append(param_4,uVar1,param_2);
  return;
}


