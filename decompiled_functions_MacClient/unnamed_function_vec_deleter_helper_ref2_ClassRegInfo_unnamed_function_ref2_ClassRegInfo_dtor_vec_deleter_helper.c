/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::~__vec_deleter_helper
 * Entry: 007f1bbc
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::ClassRegInfo, std::allocator<dice::ref2::ClassRegInfo>
   >::~__vec_deleter_helper() */

void __thiscall
std::__vec_deleter_helper<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::
~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>
           *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)this + *(int *)(this + 0xc) * 0x14;
  for (uVar2 = uVar1 + *(int *)(this + 4) * 0x14; uVar1 < uVar2; uVar2 = uVar2 - 0x14) {
    string::~string((string *)(uVar2 - 0x10));
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)
             this);
  return;
}


