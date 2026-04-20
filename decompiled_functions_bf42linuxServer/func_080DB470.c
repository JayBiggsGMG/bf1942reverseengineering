// Original: pair
// Cleaned: func_080DB470
// Address: 0x080DB470


/* std::pair<std::string const, std::list<unsigned int, std::allocator<unsigned int> >
   >::pair(std::string const&, std::list<unsigned int, std::allocator<unsigned int> > const&) */

void __thiscall
std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>::pair
          (pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>> *this,
          string *param_1,list *param_2)

{
  allocator *paVar1;
  allocator *paVar2;
  undefined4 *puVar3;
  undefined4 local_2c [4];
  undefined4 local_1c [4];
  
  string::string((string *)this,param_1);
  puVar3 = local_1c;
  paVar1 = (allocator *)(this + 4);
  paVar2 = paVar1;
  _List_base<unsigned_int,std::allocator<unsigned_int>>::_List_base(paVar1);
  local_2c[0] = **(undefined4 **)(this + 4);
  local_1c[0] = local_2c[0];
  list<unsigned_int,std::allocator<unsigned_int>>::
  _M_insert_dispatch<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
            (paVar1,local_2c,**(undefined4 **)param_2,*(undefined4 **)param_2,
             (uint)paVar2 & 0xffffff00,puVar3);
  return;
}

