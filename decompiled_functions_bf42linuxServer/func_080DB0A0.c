// Original: pair
// Cleaned: func_080DB0A0
// Address: 0x080DB0A0


/* std::pair<std::string const, std::list<unsigned int, std::allocator<unsigned int> >
   >::pair(std::pair<std::string const, std::list<unsigned int, std::allocator<unsigned int> > >
   const&) */

void __thiscall
std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>::pair
          (pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>> *this,
          pair *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_3c [4];
  undefined4 local_2c;
  
  string::string((string *)this,(string *)param_1);
  uVar2 = 0;
  uVar1 = __simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 4) + 4) = *(int *)(this + 4);
  local_3c[0] = **(undefined4 **)(this + 4);
  local_2c = local_3c[0];
  list<unsigned_int,std::allocator<unsigned_int>>::
  _M_insert_dispatch<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
            (this + 4,local_3c,**(undefined4 **)(param_1 + 4),*(undefined4 **)(param_1 + 4),
             uVar2 & 0xffffff00);
  return;
}

