/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PrettyPrinter::getLineStrings
 * Entry: 006f83dc
 * Naming: semantic
 */


/* dice::bf::ai::PrettyPrinter::getLineStrings(std::list<std::string, std::allocator<std::string >
   >&) const */

void __thiscall dice::bf::ai::PrettyPrinter::getLineStrings(PrettyPrinter *this,list *param_1)

{
  getLinesRecursive(this,param_1,*(Node **)(this + 8));
  return;
}


