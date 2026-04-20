/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PrettyPrinter::getLineDepths
 * Entry: 006f84b4
 * Naming: semantic
 */


/* dice::bf::ai::PrettyPrinter::getLineDepths(std::list<int, std::allocator<int> >&) const */

void __thiscall dice::bf::ai::PrettyPrinter::getLineDepths(PrettyPrinter *this,list *param_1)

{
  getDepthsRecursive(this,param_1,*(Node **)(this + 8));
  return;
}


