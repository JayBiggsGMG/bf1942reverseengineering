// Original: destroyPrettyTree
// Cleaned: destroyPrettyTree
// Address: 0x08561C20


/* dice::bf::ai::PrettyPrinter::destroyPrettyTree(dice::bf::ai::PrettyPrinter::Node*) */

void __thiscall dice::bf::ai::PrettyPrinter::destroyPrettyTree(PrettyPrinter *this,Node *param_1)

{
  int *local_1c;
  
  if (param_1 != (Node *)0x0) {
    local_1c = (int *)**(int **)(param_1 + 0x10);
    if (local_1c != *(int **)(param_1 + 0x10)) {
      do {
        destroyPrettyTree(this,(Node *)local_1c[2]);
        local_1c = (int *)*local_1c;
      } while (local_1c != (int *)*(int *)(param_1 + 0x10));
    }
    if (param_1 != (Node *)0x0) {
      std::_List_base<std::string,std::allocator<std::string>>::clear
                ((_List_base<std::string,std::allocator<std::string>> *)(param_1 + 0x14));
      std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
      deallocate(*(_List_node **)(param_1 + 0x14),1);
      std::
      _List_base<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
      ::~_List_base((_List_base<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
                     *)(param_1 + 0x10));
      std::string::~string((string *)(param_1 + 4));
      operator_delete(param_1);
    }
  }
  return;
}

