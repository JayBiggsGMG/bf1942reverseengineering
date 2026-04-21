/*
 * Program: Battlefield 1942
 * Function: std::make_pair<int,dice::ref2::world::IPlayerControlObject*>
 * Entry: 00826344
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<int, dice::ref2::world::IPlayerControlObject*> std::make_pair<int,
   dice::ref2::world::IPlayerControlObject*>(int, dice::ref2::world::IPlayerControlObject*) */

void std::make_pair<int,dice::ref2::world::IPlayerControlObject*>
               (int param_1,IPlayerControlObject *param_2)

{
  undefined4 in_r5;
  
  *(IPlayerControlObject **)param_1 = param_2;
  *(undefined4 *)(param_1 + 4) = in_r5;
  return;
}


