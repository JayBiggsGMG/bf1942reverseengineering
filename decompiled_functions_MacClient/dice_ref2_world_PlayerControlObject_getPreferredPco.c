/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::getPreferredPco
 * Entry: 00158ef4
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::getPreferredPco() */

PlayerControlObject * __thiscall
dice::ref2::world::PlayerControlObject::getPreferredPco(PlayerControlObject *this)

{
  PlayerControlObject *pPVar1;
  int iVar2;
  int *piVar3;
  PlayerControlObject *pPVar4;
  char cVar5;
  
  if ((*(int **)(this + 0x4c) != (int *)0x0) &&
     (((iVar2 = (**(code **)(**(int **)(this + 0x4c) + 0x154))(), iVar2 == 0 || (iVar2 == 1)) ||
      (iVar2 - 0x11U < 2)))) {
    piVar3 = (int *)getRootParent((ICompositeObject *)this);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
    while (piVar3 != (int *)0x0) {
      pPVar4 = (PlayerControlObject *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
      if (pPVar4 != (PlayerControlObject *)0x0) goto LAB_00159000;
      piVar3 = (int *)piVar3[0x14];
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
    }
    pPVar4 = (PlayerControlObject *)0x0;
LAB_00159000:
    if (pPVar4 != (PlayerControlObject *)0x0) {
      pPVar1 = this;
      if (this != (PlayerControlObject *)0x0) {
        pPVar1 = this + 0x10c;
      }
      if ((pPVar4 != pPVar1) &&
         (cVar5 = (**(code **)(*(int *)pPVar4 + 0x14))(pPVar4), cVar5 == '\0')) {
        return pPVar4;
      }
    }
  }
  if (this != (PlayerControlObject *)0x0) {
    this = this + 0x10c;
  }
  return this;
}


