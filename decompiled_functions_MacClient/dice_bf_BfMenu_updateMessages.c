/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::updateMessages
 * Entry: 00424eb8
 * Naming: semantic
 */


/* dice::bf::BfMenu::updateMessages(float) */

void __thiscall dice::bf::BfMenu::updateMessages(BfMenu *this,float param_1)

{
  int iVar1;
  float fStack0000001c;
  
  fStack0000001c = param_1;
  for (iVar1 = 0; iVar1 < 3; iVar1 = iVar1 + 1) {
    if ((0 < *(int *)(this + iVar1 * 4 + 0x598)) &&
       (*(float *)(this + iVar1 * 4 + 0x5a4) = *(float *)(this + iVar1 * 4 + 0x5a4) + fStack0000001c
       , *(float *)(this + 0x5b0) < *(float *)(this + iVar1 * 4 + 0x5a4))) {
      removeMessage(this,*(int *)(this + iVar1 * 4 + 0x580),(int *)(this + iVar1 * 4 + 0x598));
      *(int *)(this + iVar1 * 4 + 0x354) = *(int *)(this + iVar1 * 4 + 0x598) * 0xe;
      *(float *)(this + iVar1 * 4 + 0x5a4) = 0.0;
    }
  }
  return;
}


