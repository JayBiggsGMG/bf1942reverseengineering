/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAResetControls::hasSingleInput
 * Entry: 006e5f28
 * Naming: semantic
 */


/* dice::bf::ai::BAPAResetControls::hasSingleInput() const */

bool __thiscall dice::bf::ai::BAPAResetControls::hasSingleInput(BAPAResetControls *this)

{
  return *(int *)(this + 0xc) != 0 || *(int *)(this + 8) != 0;
}


