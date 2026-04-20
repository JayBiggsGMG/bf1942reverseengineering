/*
 * Program: Battlefield 1942
 * Function: dice::meme::Color::stream
 * Entry: 0052df54
 * Naming: semantic
 */


/* dice::meme::Color::stream(dice::meme::Stream&) */

undefined8 __thiscall dice::meme::Color::stream(Color *this,Stream *param_1)

{
  longlong lVar1;
  char cVar3;
  undefined8 uVar2;
  
  lVar1 = (longlong)(int)this;
  cVar3 = (**(code **)(*(int *)param_1 + 0x38))(param_1,lVar1,"Red");
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    cVar3 = (**(code **)(*(int *)param_1 + 0x38))(param_1,lVar1 + 4,"Green");
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_1 + 0x38))(param_1,lVar1 + 8,"Blue");
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*(int *)param_1 + 0x38))(param_1,lVar1 + 0xc,"Alpha");
      }
    }
  }
  return uVar2;
}


