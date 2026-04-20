/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>::append
 * Entry: 008e3e04
 * Naming: semantic
 */


/* std::__vec_deleter<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > >::append(unsigned
   long, std::list<unsigned short, std::allocator<unsigned short> > const&, Metrowerks::int2type<0>)
    */

void std::
     __vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
     ::append(uint *param_1,ulonglong param_2,int param_3)

{
  undefined4 uVar1;
  __list_imp<unsigned_short,std::allocator<unsigned_short>> *p_Var2;
  
  if ((ulonglong)param_1[2] < (param_1[1] + param_2 & 0xffffffff)) {
    append_realloc();
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 8);
    _p_Var2 = (__list_imp<unsigned_short,std::allocator<unsigned_short>> *)
              ((ulonglong)*param_1 + (ulonglong)param_1[1] * 0xc);
    for (; (param_2 & 0xffffffff) != 0; param_2 = param_2 - 1) {
      if (((ulonglong)_p_Var2 & 0xffffffff) != 0) {
        __list_deleter<unsigned_short,std::allocator<unsigned_short>>::__list_deleter
                  (SUB84(_p_Var2,0));
        __list_imp<unsigned_short,std::allocator<unsigned_short>>::
        init<std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::generic_iterator<(__bool8)1>>
                  (_p_Var2,uVar1,param_3 + 4);
      }
      _p_Var2 = _p_Var2 + 0xc;
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}


