/*
 * Program: Battlefield 1942
 * Function: dice::meme::AnyKeyEvent::onCheck
 * Entry: 00532a9c
 * Naming: semantic
 */


/* dice::meme::AnyKeyEvent::onCheck(dice::meme::System&, dice::meme::EventData&) */

undefined8 __thiscall
dice::meme::AnyKeyEvent::onCheck(AnyKeyEvent *this,System *param_1,EventData *param_2)

{
  int iVar1;
  char cVar3;
  undefined8 uVar2;
  
  cVar3 = Event::onCheck((Event *)this,param_1,param_2);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(this + 8);
    if (iVar1 == 2) {
      iVar1 = *(int *)param_2;
      if ((iVar1 == 5) || ((iVar1 < 5 && (iVar1 == 2)))) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      if (iVar1 < 2) {
        if (0 < iVar1) {
          iVar1 = *(int *)param_2;
          if ((iVar1 != 4) && ((3 < iVar1 || (iVar1 != 1)))) {
            return 0;
          }
          return 1;
        }
      }
      else if (iVar1 < 4) {
        iVar1 = *(int *)param_2;
        if ((iVar1 != 6) && ((5 < iVar1 || (iVar1 != 3)))) {
          return 0;
        }
        return 1;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}


