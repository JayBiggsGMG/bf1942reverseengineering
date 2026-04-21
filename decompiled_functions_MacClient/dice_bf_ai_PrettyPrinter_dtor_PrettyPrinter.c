/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PrettyPrinter::~PrettyPrinter
 * Entry: 006f7798
 * Naming: semantic
 */


/* dice::bf::ai::PrettyPrinter::~PrettyPrinter() */

void __thiscall dice::bf::ai::PrettyPrinter::~PrettyPrinter(PrettyPrinter *this)

{
  destroyPrettyTree(this,*(Node **)(this + 8));
  return;
}


