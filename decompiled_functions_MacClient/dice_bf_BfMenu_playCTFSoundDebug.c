/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::playCTFSoundDebug
 * Entry: 0042f04c
 * Naming: semantic
 */


/* dice::bf::BfMenu::playCTFSoundDebug(int) */

void __thiscall dice::bf::BfMenu::playCTFSoundDebug(BfMenu *this,int param_1)

{
  int *piVar1;
  int iStack0000001c;
  
  if ((*(int *)(this + 0x4e4) != 0) &&
     (iStack0000001c = param_1,
     piVar1 = (int *)(**(code **)(**(int **)(this + 0x4e4) + 0x10))(*(int **)(this + 0x4e4),0),
     piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0xc))(piVar1,iStack0000001c);
  }
  return;
}


