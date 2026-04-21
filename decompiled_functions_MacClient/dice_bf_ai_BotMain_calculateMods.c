/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::calculateMods
 * Entry: 006fef9c
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::calculateMods() */

void __thiscall dice::bf::ai::BotMain::calculateMods(BotMain *this)

{
  ulonglong uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = (ulonglong)mu8NBehaviours;
  if (mu8NBehaviours != 0) {
    do {
      if (this[0x50] == (BotMain)0x0) {
        *(float *)(*(int *)(this + 0x60) + iVar2) =
             *(float *)(maBasicWeights + iVar2) *
             *(float *)(*(int *)(this + 0x1c) + iVar2) * *(float *)(*(int *)(this + 0x48) + iVar2);
      }
      else {
        *(float *)(*(int *)(this + 0x60) + iVar2) =
             *(float *)(maBasicWeights + iVar2) *
             *(float *)(*(int *)(this + 0x48) + iVar2) *
             *(float *)(*(int *)(this + 0x1c) + iVar2) * *(float *)(*(int *)(this + 0x44) + iVar2);
      }
      iVar2 = iVar2 + 4;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}


