/*
 * Program: Battlefield 1942
 * Function: dice::bf::GroupVolumeManager::setVolume
 * Entry: 003c95c0
 * Naming: semantic
 */


/* dice::bf::GroupVolumeManager::setVolume(std::string, float) */

bool dice::bf::GroupVolumeManager::setVolume(double param_1,string *param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)getGroup(param_2);
  if (pfVar1 != (float *)0x0) {
    *pfVar1 = (float)param_1;
  }
  return pfVar1 != (float *)0x0;
}


