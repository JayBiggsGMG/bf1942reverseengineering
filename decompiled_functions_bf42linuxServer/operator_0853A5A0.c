// Original: operator=
// Cleaned: operator
// Address: 0x0853A5A0


/* std::list<unsigned short, std::allocator<unsigned short>
   >::TEMPNAMEPLACEHOLDERVALUE(std::list<unsigned short, std::allocator<unsigned short> > const&) */

list<unsigned_short,std::allocator<unsigned_short>> * __thiscall
std::list<unsigned_short,std::allocator<unsigned_short>>::operator=
          (list<unsigned_short,std::allocator<unsigned_short>> *this,list *param_1)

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
  
  if (this != (list<unsigned_short,std::allocator<unsigned_short>> *)param_1) {
    local_6c[0] = *(int **)this;
    puVar1 = *(undefined4 **)param_1;
    piVar4 = (int *)**(undefined4 **)this;
    puVar3 = (undefined4 *)**(undefined4 **)param_1;
    while ((local_2c = piVar4, local_2c != local_6c[0] && (puVar3 != puVar1))) {
      puVar2 = (undefined4 *)*puVar3;
      *(undefined2 *)(local_2c + 2) = *(undefined2 *)(puVar3 + 2);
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
      _M_insert_dispatch<std::_List_iterator<unsigned_short,unsigned_short_const&,unsigned_short_const*>>
                (this,local_5c,puVar3,puVar1,in_stack_ffffff74 & 0xffff0000);
    }
  }
  return this;
}

