/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringTeamData::onStream
 * Entry: 00602684
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringTeamData::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfPlayerInfoStringTeamData::onStream
          (BfPlayerInfoStringTeamData *this,System *param_1,Stream *param_2)

{
  BfPlayerInfoStringTeamData *pBVar1;
  longlong lVar2;
  char cVar4;
  undefined8 uVar3;
  string asStack_20 [32];
  
  lVar2 = (longlong)(int)this;
  cVar4 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar4 == '\0') {
    uVar3 = 0;
  }
  else {
    cVar4 = (**(code **)(*(int *)param_2 + 0x40))(param_2,lVar2 + 0x1c,"Row");
    if (cVar4 == '\0') {
      uVar3 = 0;
    }
    else {
      cVar4 = (**(code **)(*(int *)param_2 + 0x40))(param_2,lVar2 + 0x20,"Col");
      if (cVar4 == '\0') {
        uVar3 = 0;
      }
      else {
        cVar4 = (**(code **)(*(int *)param_2 + 0x40))(param_2,lVar2 + 0x24,"Team");
        if (cVar4 == '\0') {
          uVar3 = 0;
        }
        else {
          uVar3 = BfPlayerInfoData::absoluteClass();
          cVar4 = (**(code **)(*(int *)param_2 + 0x70))
                            (param_2,param_1,lVar2 + 0x18,"PlayerInfo",uVar3);
          if (cVar4 == '\0') {
            uVar3 = 0;
          }
          else {
            if (*(int *)(this + 0x18) == 0) {
              std::string::assign((string *)(this + 8),"");
            }
            else {
              BfPlayerInfoData::getString
                        ((int)asStack_20,*(int *)(this + 0x18),*(int *)(this + 0x20));
              std::string::assign((string *)(this + 8),asStack_20);
              std::string::~string(asStack_20);
            }
            if (((ulonglong)(byte)this[8] << 0x20) >> 0x27 == 0) {
              pBVar1 = this + 9;
            }
            else {
              pBVar1 = *(BfPlayerInfoStringTeamData **)(this + 0x10);
            }
            *(BfPlayerInfoStringTeamData **)(this + 0x14) = pBVar1;
            uVar3 = 1;
          }
        }
      }
    }
  }
  return uVar3;
}


