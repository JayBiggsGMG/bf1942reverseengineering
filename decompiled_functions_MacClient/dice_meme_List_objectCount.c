/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::objectCount
 * Entry: 005301f0
 * Naming: semantic
 */


/* dice::meme::List::objectCount() */

longlong __thiscall dice::meme::List::objectCount(List *this)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = 0;
  uVar1 = (**(code **)(*(int *)this + 0xc))();
  while (iVar2 = (**(code **)(*(int *)this + 0x28))(this,uVar1), iVar2 != 0) {
    lVar3 = lVar3 + 1;
    uVar1 = (**(code **)(*(int *)this + 0x14))(this,uVar1);
  }
  return lVar3;
}


