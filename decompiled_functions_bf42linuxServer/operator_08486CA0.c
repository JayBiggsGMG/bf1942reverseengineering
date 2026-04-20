// Original: operator=
// Cleaned: operator
// Address: 0x08486CA0


/* std::list<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2>
   >::TEMPNAMEPLACEHOLDERVALUE(std::list<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> >
   const&) */

list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> * __thiscall
std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::operator=
          (list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *this,list *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint in_stack_ffffff74;
  int *local_6c [4];
  int *local_5c [4];
  int *local_4c [4];
  int *local_3c;
  int *local_2c;
  
  if (this != (list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)param_1) {
    local_6c[0] = *(int **)this;
    puVar1 = *(undefined4 **)param_1;
    piVar5 = (int *)**(undefined4 **)this;
    puVar4 = (undefined4 *)**(undefined4 **)param_1;
    while ((local_2c = piVar5, local_2c != local_6c[0] && (puVar4 != puVar1))) {
      puVar2 = (undefined4 *)*puVar4;
      iVar3 = puVar4[3];
      local_2c[2] = puVar4[2];
      local_2c[3] = iVar3;
      piVar5 = (int *)*local_2c;
      puVar4 = puVar2;
      local_4c[0] = local_2c;
    }
    local_5c[0] = local_6c[0];
    if (puVar4 == puVar1) {
      local_6c[0] = local_2c;
      local_3c = local_5c[0];
      erase(local_4c,this,local_6c,local_5c);
    }
    else {
      local_3c = local_6c[0];
      _M_insert_dispatch<std::_List_iterator<dice::ref2::Vec2,dice::ref2::Vec2_const&,dice::ref2::Vec2_const*>>
                (this,local_5c,puVar4,puVar1,in_stack_ffffff74 & 0xffff0000);
    }
  }
  return this;
}

