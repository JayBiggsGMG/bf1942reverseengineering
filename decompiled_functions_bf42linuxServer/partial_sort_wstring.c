// Original: partial_sort<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
// Cleaned: sort::wstring
// Address: 0x08462470


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::partial_sort<__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > > >(__gnu_cxx::__normal_iterator<std::wstring*,
   std::vector<std::wstring, std::allocator<std::wstring > > >,
   __gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring, std::allocator<std::wstring
   > > >, __gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > >) */

void std::
     partial_sort<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
               (int *param_1,wstring *param_2,wstring *param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  wstring *pwVar4;
  int unaff_EDI;
  uint local_44;
  uint local_40;
  wstring local_3c [16];
  int local_2c [7];
  
  make_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
            (param_1,param_2);
  if (param_2 < param_3) {
    unaff_EDI = (int)param_2 - (int)param_1 >> 2;
    pwVar4 = param_2;
    do {
      local_44 = *(uint *)(*(int *)pwVar4 + -0xc);
      local_40 = *(uint *)(*param_1 + -0xc);
      puVar2 = min<unsigned_int>(&local_44,&local_40);
      iVar3 = wmemcmp(*(wchar_t **)pwVar4,(wchar_t *)*param_1,*puVar2);
      if (iVar3 == 0) {
        iVar3 = local_44 - local_40;
      }
      if (iVar3 < 0) {
        wstring::wstring((wstring *)local_2c,pwVar4);
        wstring::assign(pwVar4);
        wstring::wstring(local_3c,(wstring *)local_2c);
        __adjust_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,int,std::wstring>
                  (param_1,0,unaff_EDI,local_3c);
        wstring::~wstring(local_3c);
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          wstring::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
      }
      pwVar4 = pwVar4 + 4;
    } while (pwVar4 < param_3);
  }
  sort_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
            (param_1,param_2,unaff_EDI,unaff_EDI);
  return;
}

