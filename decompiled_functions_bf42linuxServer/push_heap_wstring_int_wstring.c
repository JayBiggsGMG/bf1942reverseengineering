// Original: __push_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,int,std::wstring>
// Cleaned: int::wstring
// Address: 0x08462A60


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__push_heap<__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > >, int, std::wstring
   >(__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > >, int, int, std::wstring) */

void std::
     __push_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,int,std::wstring>
               (int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint local_1c;
  uint local_18;
  int local_14;
  
  while (local_14 = (param_2 + -1) / 2, param_3 < param_2) {
    piVar1 = (int *)(param_1 + local_14 * 4);
    local_1c = *(uint *)(*piVar1 + -0xc);
    local_18 = *(uint *)(*param_4 + -0xc);
    puVar2 = min<unsigned_int>(&local_1c,&local_18);
    iVar3 = wmemcmp((wchar_t *)*piVar1,(wchar_t *)*param_4,*puVar2);
    if (iVar3 == 0) {
      iVar3 = local_1c - local_18;
    }
    if (-1 < iVar3) break;
    wstring::assign((wstring *)(param_1 + param_2 * 4));
    param_2 = local_14;
  }
  wstring::assign((wstring *)(param_1 + param_2 * 4));
  return;
}

