/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::onStream
 * Entry: 005fa9a0
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfListBoxData::onStream(BfListBoxData *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x6c))
                      (param_2,param_1,lVar1 + 0x10,"Create new action",0);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                        (param_2,param_1,lVar1 + 0x14,"Create new string",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x18,"Profile name",0)
        ;
      }
    }
  }
  return uVar2;
}


