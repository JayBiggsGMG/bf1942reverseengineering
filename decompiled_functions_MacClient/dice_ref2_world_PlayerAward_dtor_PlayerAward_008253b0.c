/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerAward::~PlayerAward
 * Entry: 008253b0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerAward::~PlayerAward() */

void __thiscall dice::ref2::world::PlayerAward::~PlayerAward(PlayerAward *this)

{
  *(undefined ***)this = &PTR__Award_00967e50;
  operator_delete(this);
  return;
}


