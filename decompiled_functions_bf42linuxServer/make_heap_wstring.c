// Original: make_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
// Cleaned: heap::wstring
// Address: 0x08462830


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::make_heap<__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > > >(__gnu_cxx::__normal_iterator<std::wstring*,
   std::vector<std::wstring, std::allocator<std::wstring > > >,
   __gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring, std::allocator<std::wstring
   > > >) */

void std::
     make_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
               (int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  wstring *pwVar4;
  int iVar5;
  wstring *this;
  wstring *pwVar6;
  int iVar7;
  int local_2c [7];
  
  iVar5 = param_2 - param_1 >> 2;
  if (1 < iVar5) {
    iVar3 = (iVar5 + -2) / 2;
    pwVar4 = (wstring *)(param_1 + iVar3 * 4);
    iVar2 = param_1;
    while( true ) {
      this = (wstring *)local_2c;
      pwVar6 = pwVar4;
      iVar7 = iVar2;
      wstring::wstring(this,pwVar4);
      __adjust_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,int,std::wstring>
                (param_1,iVar3,iVar5,local_2c,this,pwVar6,iVar2,iVar7);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        iVar2 = wstring::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      if (iVar3 == 0) break;
      pwVar4 = pwVar4 + -4;
      iVar3 = iVar3 + -1;
    }
  }
  return;
}

