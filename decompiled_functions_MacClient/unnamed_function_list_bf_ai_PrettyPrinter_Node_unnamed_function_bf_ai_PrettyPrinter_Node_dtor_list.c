/*
 * Program: Battlefield 1942
 * Function: std::list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>::~list
 * Entry: 008e2fd0
 * Naming: semantic
 */


/* std::list<dice::bf::ai::PrettyPrinter::Node*, std::allocator<dice::bf::ai::PrettyPrinter::Node*>
   >::~list() */

void __thiscall
std::list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>::
~list(list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
      *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
  *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_10,this,&local_c,local_8);
  return;
}


