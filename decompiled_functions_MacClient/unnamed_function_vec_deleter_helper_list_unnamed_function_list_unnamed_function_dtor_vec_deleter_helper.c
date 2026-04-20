/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>::~__vec_deleter_helper
 * Entry: 008e6678
 * Naming: semantic
 */


/* std::__vec_deleter_helper<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > >
   >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
::~__vec_deleter_helper
          (__vec_deleter_helper<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
           *this)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  int local_18 [6];
  
  uVar1 = *(int *)this + *(int *)(this + 0xc) * 0xc;
  uVar2 = uVar1 + *(int *)(this + 4) * 0xc;
  while (uVar1 < uVar2) {
    local_18[0] = uVar2 - 8;
    local_1c = *(undefined4 *)(uVar2 - 4);
    uVar2 = uVar2 - 0xc;
    __list_deleter<unsigned_short,std::allocator<unsigned_short>>::erase
              (auStack_20,uVar2,&local_1c,local_18);
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
  ::~__vec_deleter((__vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
                    *)this);
  return;
}


