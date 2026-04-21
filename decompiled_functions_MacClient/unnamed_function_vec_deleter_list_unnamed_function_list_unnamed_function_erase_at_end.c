/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>::erase_at_end
 * Entry: 008e3d84
 * Naming: semantic
 */


/* std::__vec_deleter<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > >
   >::erase_at_end(unsigned long, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
     ::erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  int local_18 [6];
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  iVar1 = *param_1 + iVar1 * 0xc;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_18[0] = iVar1 + -8;
    local_1c = *(undefined4 *)(iVar1 + -4);
    iVar1 = iVar1 + -0xc;
    __list_deleter<unsigned_short,std::allocator<unsigned_short>>::erase
              (auStack_20,iVar1,&local_1c,local_18);
  }
  return;
}


