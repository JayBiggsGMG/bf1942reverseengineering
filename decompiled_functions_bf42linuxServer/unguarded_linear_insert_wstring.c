// Original: __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,std::wstring>
// Cleaned: insert::wstring
// Address: 0x084627A0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::wstring*,
   std::vector<std::wstring, std::allocator<std::wstring > > >, std::wstring
   >(__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > >, std::wstring) */

void std::
     __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,std::wstring>
               (wstring *param_1,int *param_2)

{
  wstring *pwVar1;
  uint *puVar2;
  int iVar3;
  uint local_1c;
  uint local_18;
  wstring *local_14;
  
  while( true ) {
    pwVar1 = param_1 + -4;
    local_1c = *(uint *)(*param_2 + -0xc);
    local_18 = *(uint *)(*(int *)pwVar1 + -0xc);
    local_14 = pwVar1;
    puVar2 = min<unsigned_int>(&local_1c,&local_18);
    iVar3 = wmemcmp((wchar_t *)*param_2,*(wchar_t **)pwVar1,*puVar2);
    if (iVar3 == 0) {
      iVar3 = local_1c - local_18;
    }
    if (-1 < iVar3) break;
    wstring::assign(param_1);
    param_1 = local_14;
  }
  wstring::assign(param_1);
  return;
}

