// Original: operator=
// Cleaned: operator
// Address: 0x083F5A70


/* std::list<std::string, std::allocator<std::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::list<std::string, std::allocator<std::string > > const&) */

list<std::string,std::allocator<std::string>> * __thiscall
std::list<std::string,std::allocator<std::string>>::operator=
          (list<std::string,std::allocator<std::string>> *this,list *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  string *in_stack_ffffff74;
  undefined4 *local_6c [4];
  undefined4 *local_5c [4];
  undefined4 *local_4c [4];
  undefined4 *local_3c;
  undefined4 *local_2c;
  
  if (this != (list<std::string,std::allocator<std::string>> *)param_1) {
    local_2c = (undefined4 *)**(int **)this;
    local_3c = *(undefined4 **)this;
    puVar4 = (undefined4 *)**(undefined4 **)param_1;
    puVar1 = *(undefined4 **)param_1;
    puVar2 = local_4c[0];
    puVar3 = local_2c;
    if (local_2c != local_3c) {
      do {
        local_4c[0] = puVar3;
        local_2c = local_4c[0];
        if (puVar4 == puVar1) break;
        local_2c = (undefined4 *)*local_4c[0];
        in_stack_ffffff74 = (string *)(local_4c[0] + 2);
        puVar4 = (undefined4 *)*puVar4;
        string::assign(in_stack_ffffff74);
        puVar2 = local_4c[0];
        puVar3 = local_2c;
      } while (local_2c != local_3c);
    }
    local_4c[0] = puVar2;
    local_5c[0] = local_3c;
    if (puVar4 == puVar1) {
      local_6c[0] = local_2c;
      erase(local_4c,this,local_6c,local_5c);
    }
    else {
      local_6c[0] = local_3c;
      _M_insert_dispatch<std::_List_iterator<std::string,std::string_const&,std::string_const*>>
                (this,local_5c,puVar4,puVar1,(uint)in_stack_ffffff74 & 0xffff0000);
    }
  }
  return this;
}

