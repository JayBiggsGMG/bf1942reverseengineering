/*
 * Program: Battlefield 1942
 * Function: std::pair<int_const,dice::ref2::world::IPlayerControlObject*>::pair<int,dice::ref2::world::IPlayerControlObject*>
 * Entry: 00826330
 * Naming: semantic
 */


/* std::pair<int const, dice::ref2::world::IPlayerControlObject*>::pair<int,
   dice::ref2::world::IPlayerControlObject*>(std::pair<int,
   dice::ref2::world::IPlayerControlObject*> const&) */

void __thiscall
std::pair<int_const,dice::ref2::world::IPlayerControlObject*>::
pair<int,dice::ref2::world::IPlayerControlObject*>
          (pair<int_const,dice::ref2::world::IPlayerControlObject*> *this,pair *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  return;
}


