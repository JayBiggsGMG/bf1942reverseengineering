/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::indexFromHandle
 * Entry: 0053041c
 * Naming: semantic
 */


/* dice::meme::List::indexFromHandle(int) */

longlong __thiscall dice::meme::List::indexFromHandle(List *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  
  if (param_1 != 0) {
    iVar1 = (**(code **)(*(int *)this + 0xc))();
    lVar2 = 0;
    while (iVar1 != 0) {
      if (iVar1 == param_1) {
        return lVar2;
      }
      lVar2 = lVar2 + 1;
      iVar1 = (**(code **)(*(int *)this + 0x14))(this);
    }
  }
  return -1;
}


