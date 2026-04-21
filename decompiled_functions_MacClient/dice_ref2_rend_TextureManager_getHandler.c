/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::getHandler
 * Entry: 0022e98c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::getHandler(std::string const&) */

int * __thiscall dice::ref2::rend::TextureManager::getHandler(TextureManager *this,string *param_1)

{
  TextureManager *pTVar1;
  int *piVar2;
  undefined8 uVar3;
  char cVar4;
  
  pTVar1 = *(TextureManager **)(this + 0x14);
  while( true ) {
    if (pTVar1 == this + 0x10) {
      return (int *)0x0;
    }
    piVar2 = *(int **)(pTVar1 + 8);
    uVar3 = (**(code **)(*piVar2 + 0xc))(piVar2);
    cVar4 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_1,uVar3);
    if (cVar4 != '\0') break;
    pTVar1 = *(TextureManager **)(pTVar1 + 4);
  }
  return piVar2;
}


