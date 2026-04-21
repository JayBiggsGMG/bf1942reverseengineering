/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::addPriority
 * Entry: 00275790
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::addPriority(dice::ref2::io::IResource*, float) */

void __thiscall
dice::ref2::io::ResourceManager::addPriority(ResourceManager *this,IResource *param_1,float param_2)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)param_2;
  iVar1 = getResourceInfo(this,param_1);
  if (iVar1 != 0) {
    if ((double)*(float *)(iVar1 + 0x10) < dVar2) {
      *(float *)(iVar1 + 0x10) = (float)dVar2;
    }
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(this + 0x24);
  }
  return;
}


