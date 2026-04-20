/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeInt::releaseFocus
 * Entry: 005f25bc
 * Naming: semantic
 */


/* dice::meme::BfEditNodeInt::releaseFocus(dice::meme::System&) */

void __thiscall dice::meme::BfEditNodeInt::releaseFocus(BfEditNodeInt *this,System *param_1)

{
  if (this[0x6c] != (BfEditNodeInt)0x0) {
    this[0x6c] = (BfEditNodeInt)0x0;
    System::decreaseLockCount(param_1);
  }
  return;
}


