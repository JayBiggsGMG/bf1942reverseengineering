// Original: calculateStrengths
// Cleaned: calculateStrengths
// Address: 0x085F3430


/* dice::bf::ai::IPIUnit::calculateStrengths() */

void __thiscall dice::bf::ai::IPIUnit::calculateStrengths(IPIUnit *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float local_14;
  
  iVar2 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),3);
  iVar3 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance);
  local_14 = *(float *)(this + 0x10);
  iVar1 = *(int *)(iVar2 + 0xc);
  if (0.0 <= local_14) {
    if (1.0 < local_14) {
      local_14 = 1.0;
    }
  }
  else {
    local_14 = 0.0;
  }
  iVar4 = 0;
  *(float *)(this + 0x10) = local_14;
  if (0 < iVar3) {
    do {
      *(float *)(*(int *)(this + 8) + iVar4 * 4) =
           (float)*(int *)(iVar1 + iVar4 * 4) * *(float *)(this + 0x10);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  iVar3 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
  iVar4 = 0;
  iVar1 = *(int *)(iVar2 + 0x10);
  if (0 < iVar3) {
    do {
      *(float *)(*(int *)(this + 0xc) + iVar4 * 4) =
           (float)*(int *)(iVar1 + iVar4 * 4) * *(float *)(this + 0x10);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}

