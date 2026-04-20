// Original: __copy_backward<std::wstring*,std::wstring*>
// Cleaned: backward::wstring
// Address: 0x08462B60


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring* std::__copy_backward<std::wstring*, std::wstring*>(std::wstring*, std::wstring*,
   std::wstring*, std::random_access_iterator_tag) */

wstring * std::__copy_backward<std::wstring*,std::wstring*>
                    (int param_1,int param_2,wstring *param_3)

{
  int iVar1;
  
  for (iVar1 = param_2 - param_1 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
    param_3 = param_3 + -4;
    wstring::assign(param_3);
  }
  return param_3;
}

