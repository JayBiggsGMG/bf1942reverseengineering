/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::onSave
 * Entry: 005308fc
 * Naming: semantic
 */


/* dice::meme::List::onSave(dice::meme::System&, dice::meme::OStream&) */

undefined8 __thiscall dice::meme::List::onSave(List *this,System *param_1,OStream *param_2)

{
  undefined8 uVar1;
  char cVar2;
  Object *local_20 [8];
  
  uVar1 = (**(code **)(*(int *)this + 0xc))();
  while( true ) {
    local_20[0] = (Object *)(**(code **)(*(int *)this + 0x28))(this,uVar1);
    if (local_20[0] == (Object *)0x0) {
      local_20[0] = (Object *)0x0;
      uVar1 = Object::save(param_1,local_20,param_2);
      return uVar1;
    }
    cVar2 = Object::save(param_1,local_20,param_2);
    if (cVar2 == '\0') break;
    uVar1 = (**(code **)(*(int *)this + 0x14))(this,uVar1);
  }
  return 0;
}


