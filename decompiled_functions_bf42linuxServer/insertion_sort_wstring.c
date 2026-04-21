// Original: __insertion_sort<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
// Cleaned: sort::wstring
// Address: 0x08462690


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort<__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > > >(__gnu_cxx::__normal_iterator<std::wstring*,
   std::vector<std::wstring, std::allocator<std::wstring > > >,
   __gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring, std::allocator<std::wstring
   > > >) */

void std::
     __insertion_sort<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
               (wstring *param_1,wstring *param_2)

{
  int *piVar1;
  wchar_t wVar2;
  uint *puVar3;
  int iVar4;
  wstring *pwVar5;
  allocator *in_ECX;
  allocator *extraout_ECX;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t local_54;
  uint local_50 [5];
  int local_3c [4];
  wchar_t *local_2c [7];
  
  if ((param_1 != param_2) && (pwVar5 = param_1 + 4, pwVar5 != param_2)) {
    do {
      wstring::wstring((wstring *)local_2c,pwVar5);
      local_54 = local_2c[0][-3];
      local_50[0] = *(uint *)(*(int *)param_1 + -0xc);
      puVar3 = min<unsigned_int>((uint *)&local_54,local_50);
      pwVar6 = local_2c[0];
      iVar4 = wmemcmp(local_2c[0],*(wchar_t **)param_1,*puVar3);
      if (iVar4 == 0) {
        iVar4 = local_54 - local_50[0];
      }
      if (iVar4 < 0) {
        __copy_backward<std::wstring*,std::wstring*>
                  (param_1,pwVar5,pwVar5 + 4,(uint)in_ECX & 0xffff0000);
        wstring::assign(param_1);
      }
      else {
        pwVar7 = pwVar6;
        wstring::wstring((wstring *)local_3c,(wstring *)local_2c);
        __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,std::wstring>
                  (pwVar5,(wstring *)local_3c,pwVar6,pwVar7);
        LOCK();
        piVar1 = (int *)(local_3c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          wstring::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
      }
      in_ECX = (allocator *)(local_2c[0] + -3);
      LOCK();
      pwVar6 = local_2c[0] + -1;
      wVar2 = *pwVar6;
      *pwVar6 = *pwVar6 + L'\xffffffff';
      UNLOCK();
      if (wVar2 < L'\x01') {
        wstring::_Rep::_M_destroy(in_ECX);
        in_ECX = extraout_ECX;
      }
      pwVar5 = pwVar5 + 4;
    } while (pwVar5 != param_2);
  }
  return;
}

