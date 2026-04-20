/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PrettyPrinter::PrettyPrinter
 * Entry: 006f7768
 * Naming: semantic
 */


/* dice::bf::ai::PrettyPrinter::PrettyPrinter(dice::bf::ai::BAPStatement*, dice::bf::ai::Bot*) */

void __thiscall
dice::bf::ai::PrettyPrinter::PrettyPrinter(PrettyPrinter *this,BAPStatement *param_1,Bot *param_2)

{
  *(BAPStatement **)this = param_1;
  *(Bot **)(this + 4) = param_2;
  *(undefined4 *)(this + 8) = 0;
  update(this);
  return;
}


