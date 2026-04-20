/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringRefData::character
 * Entry: 00511a74
 * Naming: semantic
 */


/* dice::meme::StringRefData::character(dice::meme::System&, int) */

undefined1 __thiscall
dice::meme::StringRefData::character(StringRefData *this,System *param_1,int param_2)

{
  if (**(int **)(this + 8) != 0) {
    return *(undefined1 *)(**(int **)(this + 8) + param_2);
  }
  return 0;
}


