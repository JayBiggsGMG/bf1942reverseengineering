// Original: renderStats
// Cleaned: renderStats
// Address: 0x08638030


/* dice::bf::ai::SAI::renderStats() */

void __thiscall dice::bf::ai::SAI::renderStats(SAI *this)

{
  char cVar1;
  uint uVar2;
  
  if (this[8] != (SAI)0x0) {
    cVar1 = (**(code **)(*IAISettings::instance + 0x70))(IAISettings::instance);
    if (cVar1 != '\0') {
      for (uVar2 = 0; uVar2 < (uint)(*(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2);
          uVar2 = uVar2 + 1) {
        SAIMapRenderUtil::update(*(SAIMapRendInfo **)(*(int *)(this + 0x38) + uVar2 * 4));
      }
    }
    this[8] = (SAI)0x0;
    ScalarMap::sortLargest
              (*(ScalarMap **)(*(int *)(this + 4) + 0x4c + *(int *)(*(int *)(this + 4) + 0x40) * 4),
               10,(int *)(this + 0x10));
  }
  cVar1 = (**(code **)(*IAISettings::instance + 0x70))(IAISettings::instance);
  if (cVar1 != '\0') {
    for (uVar2 = 0; uVar2 < (uint)(*(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2);
        uVar2 = uVar2 + 1) {
      SAIMapRenderUtil::render(*(SAIMapRendInfo **)(*(int *)(this + 0x38) + uVar2 * 4));
    }
  }
  return;
}

