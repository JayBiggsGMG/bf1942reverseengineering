// Original: operator=
// Cleaned: operator
// Address: 0x0853CCD0


/* std::list<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3>
   >::TEMPNAMEPLACEHOLDERVALUE(std::list<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >
   const&) */

list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> * __thiscall
std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::operator=
          (list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *this,list *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint in_stack_ffffff74;
  int *local_6c [4];
  int *local_5c [4];
  int *local_4c [4];
  int *local_3c;
  int *local_2c;
  
  if (this != (list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)param_1) {
    local_6c[0] = *(int **)this;
    puVar1 = *(undefined4 **)param_1;
    piVar4 = (int *)**(undefined4 **)this;
    puVar3 = (undefined4 *)**(undefined4 **)param_1;
    while ((local_2c = piVar4, local_2c != local_6c[0] && (puVar3 != puVar1))) {
      puVar2 = (undefined4 *)*puVar3;
      local_2c[2] = puVar3[2];
      local_2c[3] = puVar3[3];
      local_2c[4] = puVar3[4];
      piVar4 = (int *)*local_2c;
      puVar3 = puVar2;
      local_4c[0] = local_2c;
    }
    local_5c[0] = local_6c[0];
    if (puVar3 == puVar1) {
      local_6c[0] = local_2c;
      local_3c = local_5c[0];
      erase(local_4c,this,local_6c,local_5c);
    }
    else {
      local_3c = local_6c[0];
      _M_insert_dispatch<std::_List_iterator<dice::ref2::Pos3,dice::ref2::Pos3_const&,dice::ref2::Pos3_const*>>
                (this,local_5c,puVar3,puVar1,in_stack_ffffff74 & 0xffff0000);
    }
  }
  return this;
}

