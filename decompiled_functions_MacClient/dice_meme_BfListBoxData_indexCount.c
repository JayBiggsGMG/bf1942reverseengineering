/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::indexCount
 * Entry: 005fa8cc
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::indexCount(dice::meme::System&) */

undefined4 dice::meme::BfListBoxData::indexCount(System *param_1)

{
  if (**(int **)(param_1 + 0x50) != 0) {
    return *(undefined4 *)(**(int **)(param_1 + 0x50) + 8);
  }
  return 0;
}


