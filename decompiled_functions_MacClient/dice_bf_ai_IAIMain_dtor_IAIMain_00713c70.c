/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IAIMain::~IAIMain
 * Entry: 00713c70
 * Naming: semantic
 */


/* dice::bf::ai::IAIMain::~IAIMain() */

void __thiscall dice::bf::ai::IAIMain::~IAIMain(IAIMain *this)

{
  *(undefined ***)this = &PTR__IAIMain_00945498;
  instance = 0;
  operator_delete(this);
  return;
}


