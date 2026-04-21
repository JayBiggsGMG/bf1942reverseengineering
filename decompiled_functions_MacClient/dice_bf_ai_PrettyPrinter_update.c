/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PrettyPrinter::update
 * Entry: 006f77bc
 * Naming: semantic
 */


/* dice::bf::ai::PrettyPrinter::update() */

void __thiscall dice::bf::ai::PrettyPrinter::update(PrettyPrinter *this)

{
  undefined4 *puVar1;
  
  destroyPrettyTree(this,*(Node **)(this + 8));
  puVar1 = operator_new(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
              ((__list_deleter<void_const*,std::allocator<void_const*>> *)(puVar1 + 6));
    std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
              ((__list_deleter<std::string,std::allocator<std::string>> *)(puVar1 + 9));
  }
  *(undefined4 **)(this + 8) = puVar1;
  *puVar1 = *(undefined4 *)this;
  *(undefined4 *)(*(int *)(this + 8) + 0x10) = 0;
  *(undefined4 *)(*(int *)(this + 8) + 0x14) = 1;
  prettyPrintScriptNode(this,*(Node **)(this + 8));
  return;
}


