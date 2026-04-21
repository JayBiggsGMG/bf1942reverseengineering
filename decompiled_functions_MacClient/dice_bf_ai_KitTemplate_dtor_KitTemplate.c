/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplate::~KitTemplate
 * Entry: 0066be44
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplate::~KitTemplate() */

void __thiscall dice::bf::ai::KitTemplate::~KitTemplate(KitTemplate *this)

{
  operator_delete__(*(void **)this);
  operator_delete__(*(void **)(this + 4));
  return;
}


