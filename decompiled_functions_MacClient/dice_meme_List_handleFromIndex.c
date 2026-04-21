/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::handleFromIndex
 * Entry: 005304b8
 * Naming: semantic
 */


/* dice::meme::List::handleFromIndex(int) */

longlong __thiscall dice::meme::List::handleFromIndex(List *this,int param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = (longlong)param_1;
  if (lVar2 < 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(int *)this + 0xc))();
    for (; (int)lVar2 != 0; lVar2 = lVar2 + -1) {
      lVar1 = (**(code **)(*(int *)this + 0x14))(this);
      if (lVar1 == 0) {
        return 0;
      }
    }
  }
  return lVar1;
}


