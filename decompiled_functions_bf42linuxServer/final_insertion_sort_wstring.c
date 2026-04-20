// Original: __final_insertion_sort<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
// Cleaned: sort::wstring
// Address: 0x084623B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__final_insertion_sort<__gnu_cxx::__normal_iterator<std::wstring*,
   std::vector<std::wstring, std::allocator<std::wstring > > >
   >(__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > >, __gnu_cxx::__normal_iterator<std::wstring*,
   std::vector<std::wstring, std::allocator<std::wstring > > >) */

void std::
     __final_insertion_sort<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
               (int param_1,wstring *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX_00;
  wstring *pwVar3;
  wstring *pwVar4;
  undefined4 uVar5;
  wstring local_2c [28];
  
  iVar1 = (int)param_2 - param_1 >> 2;
  if (iVar1 < 0x11) {
    __insertion_sort<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
              (param_1,param_2,iVar1,iVar1);
  }
  else {
    pwVar3 = (wstring *)(param_1 + 0x40);
    __insertion_sort<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
              (param_1,pwVar3);
    if (pwVar3 != param_2) {
      uVar2 = extraout_ECX;
      do {
        uVar5 = uVar2;
        wstring::wstring(local_2c,pwVar3);
        pwVar4 = pwVar3 + 4;
        __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,std::wstring>
                  (pwVar3,local_2c,uVar2,uVar5);
        wstring::~wstring(local_2c);
        uVar2 = extraout_ECX_00;
        pwVar3 = pwVar4;
      } while (pwVar4 != param_2);
    }
  }
  return;
}

