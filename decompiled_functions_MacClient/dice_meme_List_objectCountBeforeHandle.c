/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::objectCountBeforeHandle
 * Entry: 00530288
 * Naming: semantic
 */


/* dice::meme::List::objectCountBeforeHandle(int) */

longlong __thiscall dice::meme::List::objectCountBeforeHandle(List *this,int param_1)

{
  longlong lVar1;
  int iVar2;
  
  if (param_1 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = 0;
    iVar2 = (**(code **)(*(int *)this + 0xc))();
    while (param_1 != iVar2) {
      lVar1 = lVar1 + 1;
      iVar2 = (**(code **)(*(int *)this + 0x14))(this);
    }
  }
  return lVar1;
}


