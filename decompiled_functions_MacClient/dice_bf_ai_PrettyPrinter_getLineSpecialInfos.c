/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PrettyPrinter::getLineSpecialInfos
 * Entry: 006f858c
 * Naming: semantic
 */


/* dice::bf::ai::PrettyPrinter::getLineSpecialInfos(std::list<dice::bf::ai::PrettySpecialInfo,
   std::allocator<dice::bf::ai::PrettySpecialInfo> >&) const */

void __thiscall dice::bf::ai::PrettyPrinter::getLineSpecialInfos(PrettyPrinter *this,list *param_1)

{
  getSpecialInfosRecursive(this,param_1,*(Node **)(this + 8));
  return;
}


