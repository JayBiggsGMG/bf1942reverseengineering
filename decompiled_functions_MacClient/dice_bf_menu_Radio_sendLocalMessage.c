/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::sendLocalMessage
 * Entry: 0043b3d4
 * Naming: semantic
 */


/* dice::bf::menu::Radio::sendLocalMessage() */

undefined8 __thiscall dice::bf::menu::Radio::sendLocalMessage(Radio *this)

{
  BFPlayer *pBVar2;
  int *piVar3;
  undefined8 uVar1;
  
  if ((*(int *)(this + 0x168) < 7) || (4.0 <= *(float *)(this + 0x16c) - *(float *)(this + 0x170)))
  {
    pBVar2 = (BFPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    *(int *)(this + 0x168) = *(int *)(this + 0x168) + 1;
    *(undefined4 *)(this + 0x170) = *(undefined4 *)(this + 0x16c);
    piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c2);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
      if ((piVar3 != (int *)0x0) && (pBVar2 != (BFPlayer *)0x0)) {
        uVar1 = (**(code **)(*(int *)pBVar2 + 0x48))(pBVar2);
        (**(code **)(*piVar3 + 0x180))(piVar3,uVar1,*(undefined4 *)(this + 0xc),0);
        outputLocalMessage(this,pBVar2,*(int *)(this + 0xc));
      }
    }
    else {
      (**(code **)(*piVar3 + 0x98))(piVar3,*(undefined4 *)(this + 0xc));
      if (pBVar2 != (BFPlayer *)0x0) {
        outputLocalMessage(this,pBVar2,*(int *)(this + 0xc));
      }
    }
  }
  else {
    *(undefined4 *)(this + 0x170) = *(undefined4 *)(this + 0x16c);
  }
  return 1;
}


