// Original: __unguarded_partition<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,std::wstring>
// Cleaned: partition::wstring
// Address: 0x08462580


/* __gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring, std::allocator<std::wstring
   > > > std::__unguarded_partition<__gnu_cxx::__normal_iterator<std::wstring*,
   std::vector<std::wstring, std::allocator<std::wstring > > >, std::wstring
   >(__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > >, __gnu_cxx::__normal_iterator<std::wstring*,
   std::vector<std::wstring, std::allocator<std::wstring > > >, std::wstring) */

undefined4 *
std::
__unguarded_partition<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,std::wstring>
          (undefined4 *param_1,wstring *param_2,wstring *param_3,undefined4 *param_4)

{
  uint *puVar1;
  int iVar2;
  wchar_t *__s2;
  wchar_t local_3c;
  uint local_38;
  uint local_34;
  wchar_t local_30;
  wstring local_2c [28];
  
  while( true ) {
    __s2 = (wchar_t *)*param_4;
    while( true ) {
      local_34 = *(uint *)(*(int *)param_2 + -0xc);
      local_30 = __s2[-3];
      puVar1 = min<unsigned_int>(&local_34,(uint *)&local_30);
      __s2 = (wchar_t *)*param_4;
      iVar2 = wmemcmp(*(wchar_t **)param_2,__s2,*puVar1);
      if (iVar2 == 0) {
        iVar2 = local_34 - local_30;
      }
      if (-1 < iVar2) break;
      param_2 = param_2 + 4;
    }
    do {
      param_3 = param_3 + -4;
      local_3c = __s2[-3];
      local_38 = *(uint *)(*(int *)param_3 + -0xc);
      puVar1 = min<unsigned_int>((uint *)&local_3c,&local_38);
      __s2 = (wchar_t *)*param_4;
      iVar2 = wmemcmp(__s2,*(wchar_t **)param_3,*puVar1);
      if (iVar2 == 0) {
        iVar2 = local_3c - local_38;
      }
    } while (iVar2 < 0);
    if (param_3 <= param_2) break;
    wstring::wstring(local_2c,param_2);
    wstring::assign(param_2);
    wstring::assign(param_3);
    wstring::~wstring(local_2c);
    param_2 = param_2 + 4;
  }
  *param_1 = param_2;
  return param_1;
}

