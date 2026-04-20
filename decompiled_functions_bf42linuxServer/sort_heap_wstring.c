// Original: sort_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
// Cleaned: heap::wstring
// Address: 0x084628C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::sort_heap<__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > > >(__gnu_cxx::__normal_iterator<std::wstring*,
   std::vector<std::wstring, std::allocator<std::wstring > > >,
   __gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring, std::allocator<std::wstring
   > > >) */

void std::
     sort_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
               (int param_1,wstring *param_2)

{
  wstring local_3c [16];
  wstring local_2c [28];
  
  if (1 < (int)param_2 - param_1 >> 2) {
    do {
      param_2 = param_2 + -4;
      wstring::wstring(local_2c,param_2);
      wstring::assign(param_2);
      wstring::wstring(local_3c,local_2c);
      __adjust_heap<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,int,std::wstring>
                (param_1,0,(int)param_2 - param_1 >> 2,local_3c);
      wstring::~wstring(local_3c);
      wstring::~wstring(local_2c);
    } while (1 < (int)param_2 - param_1 >> 2);
  }
  return;
}

