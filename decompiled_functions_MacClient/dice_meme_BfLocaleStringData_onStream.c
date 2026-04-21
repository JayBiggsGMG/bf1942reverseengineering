/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleStringData::onStream
 * Entry: 005fda84
 * Naming: semantic
 */


/* dice::meme::BfLocaleStringData::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfLocaleStringData::onStream(BfLocaleStringData *this,System *param_1,Stream *param_2)

{
  int iVar1;
  longlong lVar2;
  char cVar4;
  undefined8 uVar3;
  
  lVar2 = (longlong)(int)this;
  cVar4 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar4 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = BfLocaleData::absoluteClass();
    cVar4 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar2 + 0x1c,"Locale",uVar3);
    if (cVar4 == '\0') {
      uVar3 = 0;
    }
    else {
      cVar4 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar2 + 0x14,"Valid",0);
      if (cVar4 == '\0') {
        uVar3 = 0;
      }
      else {
        cVar4 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar2 + 0x18,"String Id",0);
        if (cVar4 == '\0') {
          uVar3 = 0;
        }
        else {
          iVar1 = *(int *)(this + 0x1c);
          if ((iVar1 != 0) && (this[0x20] != (BfLocaleStringData)0x0)) {
            *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
            this[0x20] = (BfLocaleStringData)0x0;
          }
          uVar3 = 1;
        }
      }
    }
  }
  return uVar3;
}


