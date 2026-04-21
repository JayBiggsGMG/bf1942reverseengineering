// Original: operator>>
// Cleaned: operator
// Address: 0x0848C240


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::list<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> >&) */

istream * dice::bf::ai::operator>>(istream *param_1,list *param_2)

{
  int iVar1;
  char local_55;
  int local_54;
  int local_50;
  int local_3c;
  int *local_2c;
  
  std::_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::clear
            ((_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)param_2);
  while( true ) {
    local_54 = 0;
    local_50 = 0;
    ref2::operator>>(param_1,(BaseVector2 *)&local_54);
    local_3c = *(int *)param_2;
    local_2c = (int *)std::__default_alloc_template<true,0>::allocate(0x10);
    if (local_2c != (int *)0xfffffff8) {
      local_2c[3] = local_50;
      local_2c[2] = local_54;
    }
    *local_2c = local_3c;
    local_2c[1] = *(int *)(local_3c + 4);
    **(int **)(local_3c + 4) = (int)local_2c;
    *(int **)(local_3c + 4) = local_2c;
    iVar1 = std::istream::peek();
    if (iVar1 == -1) break;
    iVar1 = std::istream::peek();
    if (iVar1 == 0x20) {
      return param_1;
    }
    std::operator>>(param_1,&local_55);
  }
  return param_1;
}

