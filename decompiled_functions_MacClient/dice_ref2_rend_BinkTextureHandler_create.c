/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTextureHandler::create
 * Entry: 0022499c
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTextureHandler::create(std::string const&) */

undefined8 __thiscall
dice::ref2::rend::BinkTextureHandler::create(BinkTextureHandler *this,string *param_1)

{
  BinkTexture *this_00;
  char cVar2;
  undefined8 uVar1;
  
  this_00 = operator_new(0x58);
  if (this_00 != (BinkTexture *)0x0) {
    BinkTexture::BinkTexture(this_00);
  }
  cVar2 = BinkTexture::open(this_00,param_1);
  if (cVar2 == '\0') {
    (**(code **)(*(int *)this_00 + 4))(this_00);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)this_00 + 8))(this_00,0x7a124);
  }
  return uVar1;
}


