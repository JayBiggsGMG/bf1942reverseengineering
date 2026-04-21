/*
 * Program: Battlefield 1942
 * Function: dice::meme::Object::create
 * Entry: 0052d204
 * Naming: semantic
 */


/* dice::meme::Object::create(dice::meme::System&, dice::meme::Object*&, dice::meme::RuntimeClass*)
    */

undefined8 dice::meme::Object::create(System *param_1,Object **param_2,RuntimeClass *param_3)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = RuntimeObject::create((RuntimeObject **)param_2,param_3);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = (**(code **)(*(int *)*param_2 + 0x2c))(*param_2,param_1);
    if (cVar2 == '\0') {
      clear(param_1,param_2);
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


