/*
 * Program: Battlefield 1942
 * Function: dice::meme::DynamicIndexPointer::onRegister
 * Entry: 00521fa0
 * Naming: semantic
 */


/* dice::meme::DynamicIndexPointer::onRegister(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::DynamicIndexPointer::onRegister
          (DynamicIndexPointer *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  int iVar3;
  longlong lVar4;
  
  cVar2 = Object::onRegister((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    lVar4 = (longlong)(int)this + 0x14;
    iVar3 = 0;
    do {
      cVar2 = (**(code **)(*(int *)param_2 + 0x40))(param_2,lVar4,"Index order");
      if (cVar2 == '\0') {
        return 0;
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 4;
    } while (iVar3 < 4);
    uVar1 = (**(code **)(*(int *)param_2 + 0x3c))(param_2,(longlong)(int)this + 0x10,"Is locked");
  }
  return uVar1;
}


