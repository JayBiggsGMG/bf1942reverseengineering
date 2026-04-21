/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<std::wstring,std::allocator<std::wstring>>::~__vec_deleter_helper
 * Entry: 008a39d4
 * Naming: semantic
 */


/* std::__vec_deleter_helper<std::wstring, std::allocator<std::wstring > >::~__vec_deleter_helper()
    */

void __thiscall
std::__vec_deleter_helper<std::wstring,std::allocator<std::wstring>>::~__vec_deleter_helper
          (__vec_deleter_helper<std::wstring,std::allocator<std::wstring>> *this)

{
  wstring *pwVar1;
  wstring *this_00;
  
  pwVar1 = (wstring *)(*(int *)this + *(int *)(this + 0xc) * 0xc);
  this_00 = pwVar1 + *(int *)(this + 4) * 0xc;
  while (pwVar1 < this_00) {
    this_00 = this_00 + -0xc;
    wstring::~wstring(this_00);
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<std::wstring,std::allocator<std::wstring>>::~__vec_deleter
            ((__vec_deleter<std::wstring,std::allocator<std::wstring>> *)this);
  return;
}


