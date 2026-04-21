/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::~__vec_deleter_helper
 * Entry: 00808c98
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::SingletonRegInfo,
   std::allocator<dice::ref2::SingletonRegInfo> >::~__vec_deleter_helper() */

void __thiscall
std::__vec_deleter_helper<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
           *this)

{
  string *psVar1;
  string *this_00;
  
  psVar1 = (string *)(*(int *)this + *(int *)(this + 0xc) * 0x18);
  this_00 = psVar1 + *(int *)(this + 4) * 0x18;
  while (psVar1 < this_00) {
    this_00 = this_00 + -0x18;
    string::~string(this_00);
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  ~__vec_deleter((__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
                  *)this);
  return;
}


