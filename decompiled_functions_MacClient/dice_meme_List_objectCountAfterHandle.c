/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::objectCountAfterHandle
 * Entry: 00530314
 * Naming: semantic
 */


/* dice::meme::List::objectCountAfterHandle(int) */

longlong __thiscall dice::meme::List::objectCountAfterHandle(List *this,int param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = 0;
    uVar2 = (**(code **)(*(int *)this + 0x14))();
    while (iVar3 = (**(code **)(*(int *)this + 0x28))(this,uVar2), iVar3 != 0) {
      lVar1 = lVar1 + 1;
      uVar2 = (**(code **)(*(int *)this + 0x14))(this,uVar2);
    }
  }
  return lVar1;
}


