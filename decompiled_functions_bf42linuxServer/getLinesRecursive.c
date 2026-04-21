// Original: getLinesRecursive
// Cleaned: getLinesRecursive
// Address: 0x08562DC0


/* dice::bf::ai::PrettyPrinter::getLinesRecursive(std::list<std::string, std::allocator<std::string
   > >&, dice::bf::ai::PrettyPrinter::Node*) const */

void __thiscall
dice::bf::ai::PrettyPrinter::getLinesRecursive(PrettyPrinter *this,list *param_1,Node *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_3c [4];
  int *local_2c;
  
  piVar3 = (int *)**(int **)(param_2 + 0x10);
  local_3c[0] = *(int **)param_1;
  local_2c = piVar3;
  local_2c = (int *)std::list<std::string,std::allocator<std::string>>::_M_create_node
                              ((list<std::string,std::allocator<std::string>> *)param_1,
                               (string *)(param_2 + 4));
  *local_2c = (int)local_3c[0];
  local_2c[1] = *(int *)((int)local_3c[0] + 4);
  **(undefined4 **)((int)local_3c[0] + 4) = local_2c;
  *(int **)((int)local_3c[0] + 4) = local_2c;
  local_3c[0] = *(int **)(param_2 + 0x10);
  if (piVar3 != local_3c[0]) {
    do {
      local_3c[0] = (int *)std::
                           __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                           ::allocate(1);
      *local_3c[0] = (int)local_3c[0];
      local_3c[0][1] = (int)local_3c[0];
      getLinesRecursive(this,(list *)local_3c,(Node *)piVar3[2]);
      local_2c = *(int **)param_1;
      if ((int *)*local_3c[0] != local_3c[0]) {
        iVar1 = *local_3c[0];
        if (local_2c != local_3c[0]) {
          *(int **)local_3c[0][1] = local_2c;
          **(undefined4 **)(iVar1 + 4) = local_3c[0];
          *(int *)local_2c[1] = iVar1;
          iVar2 = local_2c[1];
          local_2c[1] = local_3c[0][1];
          local_3c[0][1] = *(int *)(iVar1 + 4);
          *(int *)(iVar1 + 4) = iVar2;
        }
      }
      piVar3 = (int *)*piVar3;
      std::_List_base<std::string,std::allocator<std::string>>::clear
                ((_List_base<std::string,std::allocator<std::string>> *)local_3c);
      std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
      local_3c[0] = *(int **)(param_2 + 0x10);
    } while (piVar3 != local_3c[0]);
  }
  return;
}

