// Original: updateMap
// Cleaned: updateMap
// Address: 0x0863C200


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAI::updateMap(float) */

void __thiscall dice::bf::ai::SAI::updateMap(SAI *this,float param_1)

{
  float fVar1;
  SAI SVar2;
  uint uVar3;
  
  fVar1 = param_1 * _DAT_086859cc;
  uVar3 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar3;
  *(char **)(codeCheckpointsStr + uVar3 * 4) = "SAIMap::update Begin";
  *(undefined4 *)(codeCheckpointsInt + uVar3 * 4) = 0;
  SVar2 = (SAI)SAIMap::update(*(SAIMap **)(this + 4),this,fVar1);
  this[8] = SVar2;
  uVar3 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar3;
  *(char **)(codeCheckpointsStr + uVar3 * 4) = "SAIMap::update End";
  *(undefined4 *)(codeCheckpointsInt + uVar3 * 4) = 0;
  return;
}

