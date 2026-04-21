/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchManager::updatePatches
 * Entry: 003ccfa8
 * Naming: semantic
 */


/* dice::bf::SoundPatchManager::updatePatches(float) */

void dice::bf::SoundPatchManager::updatePatches(float param_1)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  for (iVar1 = DAT_00a61d88; iVar1 != 0xa61d84; iVar1 = *(int *)(iVar1 + 4)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x14))(dVar2);
  }
  return;
}


