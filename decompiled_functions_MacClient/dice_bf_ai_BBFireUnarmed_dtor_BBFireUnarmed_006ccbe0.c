/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireUnarmed::~BBFireUnarmed
 * Entry: 006ccbe0
 * Naming: semantic
 */


/* dice::bf::ai::BBFireUnarmed::~BBFireUnarmed() */

void __thiscall dice::bf::ai::BBFireUnarmed::~BBFireUnarmed(BBFireUnarmed *this)

{
  *(undefined ***)this = &PTR__BBFireUnarmed_00943fc0;
  operator_delete__(*(void **)(this + 8));
  operator_delete__(*(void **)(this + 0x30));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


