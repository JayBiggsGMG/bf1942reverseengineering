/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfColorData::onStream
 * Entry: 005edbd8
 * Naming: semantic
 */


/* dice::meme::BfColorData::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfColorData::onStream(BfColorData *this,System *param_1,Stream *param_2)

{
  longlong lVar1;
  char cVar3;
  undefined8 uVar2;
  
  lVar1 = (longlong)(int)this;
  cVar3 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 8,"Red");
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0xc,"Green");
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x10,"Blue");
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x14,"Alpha");
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            uVar2 = 1;
            *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 8);
            *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0xc);
            *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x10);
            *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x14);
          }
        }
      }
    }
  }
  return uVar2;
}


