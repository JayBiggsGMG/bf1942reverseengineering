/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PrettyPrinter::getSpecialInfosRecursive
 * Entry: 006f85b0
 * Naming: semantic
 */


/* dice::bf::ai::PrettyPrinter::getSpecialInfosRecursive(std::list<dice::bf::ai::PrettySpecialInfo,
   std::allocator<dice::bf::ai::PrettySpecialInfo> >&, dice::bf::ai::PrettyPrinter::Node*) const */

void __thiscall
dice::bf::ai::PrettyPrinter::getSpecialInfosRecursive
          (PrettyPrinter *this,list *param_1,Node *param_2)

{
  Node *pNVar1;
  undefined1 auStack_50 [4];
  list *local_4c;
  list *local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined1 *local_3c;
  __list_deleter<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>
  a_Stack_38 [4];
  undefined1 auStack_34 [4];
  undefined4 local_30;
  
  local_4c = param_1 + 4;
  pNVar1 = *(Node **)(param_2 + 0x20);
  std::
  __list_deleter<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>::
  insert(auStack_50,param_1,&local_4c,param_2 + 0x14);
  while (pNVar1 != param_2 + 0x1c) {
    std::
    __list_deleter<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>
    ::__list_deleter(a_Stack_38);
    getSpecialInfosRecursive(this,(list *)a_Stack_38,*(Node **)(pNVar1 + 8));
    local_48 = param_1 + 4;
    std::
    __list_deleter<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>
    ::splice((__list_deleter<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>
              *)param_1,&local_48,a_Stack_38);
    pNVar1 = *(Node **)(pNVar1 + 4);
    local_40 = local_30;
    local_3c = auStack_34;
    std::
    __list_deleter<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>
    ::erase(auStack_44,a_Stack_38,&local_40,&local_3c);
  }
  return;
}


