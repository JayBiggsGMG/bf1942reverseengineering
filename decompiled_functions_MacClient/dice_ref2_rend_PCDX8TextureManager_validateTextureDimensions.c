/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::validateTextureDimensions
 * Entry: 0023f214
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::validateTextureDimensions(int, int) */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureManager::validateTextureDimensions
          (PCDX8TextureManager *this,int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar5;
  undefined8 uVar4;
  longlong lVar6;
  
  lVar6 = 0xd;
  piVar5 = &DAT_00914dc4;
  bVar1 = false;
  bVar2 = false;
  piVar3 = piVar5;
  do {
    if (param_1 == *piVar3) {
      bVar1 = true;
      break;
    }
    piVar3 = piVar3 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  lVar6 = 0xd;
  do {
    if (param_2 == *piVar5) {
      bVar2 = true;
      break;
    }
    piVar5 = piVar5 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  if ((bVar1) && (bVar2)) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


