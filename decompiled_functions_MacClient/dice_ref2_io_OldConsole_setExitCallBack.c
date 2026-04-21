/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::setExitCallBack
 * Entry: 00852a4c
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::setExitCallBack(void (*)()) */

void __thiscall dice::ref2::io::OldConsole::setExitCallBack(OldConsole *this,_func_void *param_1)

{
  *(_func_void **)(this + 0x210) = param_1;
  return;
}


