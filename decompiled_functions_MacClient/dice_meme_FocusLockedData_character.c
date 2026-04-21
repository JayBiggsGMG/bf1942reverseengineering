/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusLockedData::character
 * Entry: 0050ebf0
 * Naming: semantic
 */


/* dice::meme::FocusLockedData::character(dice::meme::System&, int) */

void __thiscall
dice::meme::FocusLockedData::character(FocusLockedData *this,System *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = System::focusLockCount(param_1);
  if (iVar1 == 0) {
    BoolData::boolToString(0,param_2);
  }
  else {
    BoolData::boolToString(1,param_2);
  }
  return;
}


