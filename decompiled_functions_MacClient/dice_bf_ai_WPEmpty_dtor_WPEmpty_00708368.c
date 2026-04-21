/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPEmpty::~WPEmpty
 * Entry: 00708368
 * Naming: semantic
 */


/* dice::bf::ai::WPEmpty::~WPEmpty() */

void __thiscall dice::bf::ai::WPEmpty::~WPEmpty(WPEmpty *this)

{
  *(undefined ***)this = &PTR__WaypointList_009738b0;
  operator_delete(this);
  return;
}


