/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::lastHandle
 * Entry: 005300d0
 * Naming: semantic
 */


/* dice::meme::List::lastHandle() */

undefined8 __thiscall dice::meme::List::lastHandle(List *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = (**(code **)(*(int *)this + 0xc))();
  uVar2 = (**(code **)(*(int *)this + 0x14))(this,uVar1);
  while (uVar3 = uVar2, (int)uVar3 != 0) {
    uVar2 = (**(code **)(*(int *)this + 0x14))(this);
    uVar1 = uVar3;
  }
  return uVar1;
}


