/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::onLoad
 * Entry: 00530860
 * Naming: semantic
 */


/* dice::meme::List::onLoad(dice::meme::System&, dice::meme::IStream&) */

undefined8 __thiscall dice::meme::List::onLoad(List *this,System *param_1,IStream *param_2)

{
  char cVar1;
  Object *local_20 [8];
  
  while( true ) {
    local_20[0] = (Object *)0x0;
    cVar1 = Object::load(param_1,local_20,param_2);
    if (cVar1 == '\0') {
      return 0;
    }
    if (local_20[0] == (Object *)0x0) break;
    (**(code **)(*(int *)this + 0x44))(this,param_1);
  }
  return 1;
}


