/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::clear
 * Entry: 00530000
 * Naming: semantic
 */


/* dice::meme::List::clear(dice::meme::System&) */

undefined8 __thiscall dice::meme::List::clear(List *this,System *param_1)

{
  char cVar2;
  longlong lVar1;
  Object *local_20 [8];
  
  while( true ) {
    lVar1 = (**(code **)(*(int *)this + 0xc))(this);
    if (lVar1 == 0) {
      return 1;
    }
    local_20[0] = (Object *)(**(code **)(*(int *)this + 0x28))(this,lVar1);
    (**(code **)(*(int *)this + 0x4c))(this,param_1,lVar1);
    if (local_20[0] == (Object *)0x0) break;
    cVar2 = Object::clear(param_1,local_20);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}


