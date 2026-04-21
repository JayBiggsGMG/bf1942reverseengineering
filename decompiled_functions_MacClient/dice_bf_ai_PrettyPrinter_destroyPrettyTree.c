/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PrettyPrinter::destroyPrettyTree
 * Entry: 006f7854
 * Naming: semantic
 */


/* dice::bf::ai::PrettyPrinter::destroyPrettyTree(dice::bf::ai::PrettyPrinter::Node*) */

void __thiscall dice::bf::ai::PrettyPrinter::destroyPrettyTree(PrettyPrinter *this,Node *param_1)

{
  Node *pNVar1;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  Node *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  Node *local_1c [7];
  
  if (param_1 != (Node *)0x0) {
    for (pNVar1 = *(Node **)(param_1 + 0x20); pNVar1 != param_1 + 0x1c;
        pNVar1 = *(Node **)(pNVar1 + 4)) {
      destroyPrettyTree(this,*(Node **)(pNVar1 + 8));
    }
    if (param_1 != (Node *)0x0) {
      local_28 = param_1 + 0x28;
      local_2c = *(undefined4 *)(param_1 + 0x2c);
      __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                (auStack_30,param_1 + 0x24,&local_2c,&local_28);
      local_1c[0] = param_1 + 0x1c;
      local_20 = *(undefined4 *)(param_1 + 0x20);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_24,param_1 + 0x18,&local_20,local_1c);
      std::string::~string((string *)(param_1 + 4));
      operator_delete(param_1);
    }
  }
  return;
}


