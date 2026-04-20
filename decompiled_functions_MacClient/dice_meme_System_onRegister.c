/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::onRegister
 * Entry: 0052fd18
 * Naming: semantic
 */


/* dice::meme::System::onRegister(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall dice::meme::System::onRegister(System *this,System *param_1,Stream *param_2)

{
  longlong lVar1;
  char cVar3;
  undefined8 uVar2;
  
  lVar1 = (longlong)(int)this;
  cVar3 = Object::onRegister(this,(Stream *)param_1);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    cVar3 = (**(code **)(*(int *)param_2 + 0x40))(param_2,lVar1 + 0x34,"Lock count");
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = Pointer::absoluteClass();
      cVar3 = (**(code **)(*(int *)param_2 + 100))(param_2,lVar1,lVar1 + 0x24,"Pointer",uVar2);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*(int *)param_2 + 0x7c))(param_2,lVar1,lVar1 + 0x20,"Start node",0);
      }
    }
  }
  return uVar2;
}


