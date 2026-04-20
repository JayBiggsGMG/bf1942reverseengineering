// Original: calculateMods
// Cleaned: calculateMods
// Address: 0x0852CBF0


/* dice::bf::ai::BotMain::calculateMods() */

void __thiscall dice::bf::ai::BotMain::calculateMods(BotMain *this)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = maBasicWeights;
  iVar4 = 0;
  if (mu8NBehaviours != 0) {
    do {
      if (this[0x50] == (BotMain)0x0) {
        iVar3 = *(int *)(this + 0x60);
        fVar1 = *(float *)(*(int *)(this + 0x48) + iVar4 * 4) *
                *(float *)(*(int *)(this + 0x1c) + iVar4 * 4);
      }
      else {
        iVar3 = *(int *)(this + 0x60);
        fVar1 = *(float *)(*(int *)(this + 0x44) + iVar4 * 4) *
                *(float *)(*(int *)(this + 0x1c) + iVar4 * 4) *
                *(float *)(*(int *)(this + 0x48) + iVar4 * 4);
      }
      *(float *)(iVar3 + iVar4 * 4) = fVar1 * *(float *)(iVar2 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)mu8NBehaviours);
  }
  return;
}

