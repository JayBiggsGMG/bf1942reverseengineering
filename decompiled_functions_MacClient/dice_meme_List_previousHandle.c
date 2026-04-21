/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::previousHandle
 * Entry: 00530164
 * Naming: semantic
 */


/* dice::meme::List::previousHandle(int) */

longlong __thiscall dice::meme::List::previousHandle(List *this,int param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = (**(code **)(*(int *)this + 0xc))();
  lVar3 = 0;
  do {
    lVar2 = lVar1;
    if (param_1 == (int)lVar2) {
      return lVar3;
    }
    lVar1 = (**(code **)(*(int *)this + 0x14))(this);
    lVar3 = lVar2;
  } while (lVar1 != 0);
  return 0;
}


