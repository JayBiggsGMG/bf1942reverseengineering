/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::handleFromObject
 * Entry: 00530544
 * Naming: semantic
 */


/* dice::meme::List::handleFromObject(dice::meme::Object*) */

undefined8 __thiscall dice::meme::List::handleFromObject(List *this,Object *param_1)

{
  undefined8 uVar1;
  Object *pOVar2;
  
  uVar1 = (**(code **)(*(int *)this + 0xc))();
  while( true ) {
    if ((int)uVar1 == 0) {
      return 0;
    }
    pOVar2 = (Object *)(**(code **)(*(int *)this + 0x28))(this,uVar1);
    if (pOVar2 == param_1) break;
    uVar1 = (**(code **)(*(int *)this + 0x14))(this,uVar1);
  }
  return uVar1;
}


