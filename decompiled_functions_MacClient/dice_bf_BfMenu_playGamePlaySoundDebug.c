/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::playGamePlaySoundDebug
 * Entry: 0042efd4
 * Naming: semantic
 */


/* dice::bf::BfMenu::playGamePlaySoundDebug(int) */

void __thiscall dice::bf::BfMenu::playGamePlaySoundDebug(BfMenu *this,int param_1)

{
  int *piVar1;
  int iStack0000001c;
  
  if ((*(int *)(this + 0x4e0) != 0) &&
     (iStack0000001c = param_1,
     piVar1 = (int *)(**(code **)(**(int **)(this + 0x4e0) + 0x10))(*(int **)(this + 0x4e0),0),
     piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0xc))(piVar1,iStack0000001c);
  }
  return;
}


