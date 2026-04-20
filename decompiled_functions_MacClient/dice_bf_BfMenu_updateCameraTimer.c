/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::updateCameraTimer
 * Entry: 00424038
 * Naming: semantic
 */


/* dice::bf::BfMenu::updateCameraTimer(int) */

void __thiscall dice::bf::BfMenu::updateCameraTimer(BfMenu *this,int param_1)

{
  int iStack0000001c;
  
  *(int *)(this + 0x488) = param_1;
  if ((param_1 == 0) && (game != (int *)0x0)) {
    iStack0000001c = param_1;
    (**(code **)(*game + 0x9c))(game,0xffffffffffffffff);
  }
  return;
}


