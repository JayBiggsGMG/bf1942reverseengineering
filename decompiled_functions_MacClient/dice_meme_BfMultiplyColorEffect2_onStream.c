/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfMultiplyColorEffect2::onStream
 * Entry: 005f4dbc
 * Naming: semantic
 */


/* dice::meme::BfMultiplyColorEffect2::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfMultiplyColorEffect2::onStream
          (BfMultiplyColorEffect2 *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,(longlong)(int)this + 0x14,"Alpha",0);
  }
  return uVar1;
}


