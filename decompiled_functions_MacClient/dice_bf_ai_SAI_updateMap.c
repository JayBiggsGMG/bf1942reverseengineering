/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::updateMap
 * Entry: 00626a4c
 * Naming: semantic
 */


/* dice::bf::ai::SAI::updateMap(float) */

void __thiscall dice::bf::ai::SAI::updateMap(SAI *this,float param_1)

{
  int iVar1;
  SAI SVar2;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  *(char **)(&codeCheckpointsStr + iVar1) = "SAIMap::update Begin";
  SVar2 = (SAI)SAIMap::update(*(SAIMap **)(this + 4),this,param_1 * 0.95);
  this[8] = SVar2;
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar1 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar1) = "SAIMap::update End";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  return;
}


