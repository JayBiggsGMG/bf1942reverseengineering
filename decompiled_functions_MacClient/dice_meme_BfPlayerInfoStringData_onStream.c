/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringData::onStream
 * Entry: 00602184
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringData::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfPlayerInfoStringData::onStream
          (BfPlayerInfoStringData *this,System *param_1,Stream *param_2)

{
  ulonglong uVar1;
  BfPlayerInfoStringData *pBVar2;
  longlong lVar3;
  char cVar5;
  undefined8 uVar4;
  string asStack_20 [32];
  
  lVar3 = (longlong)(int)this;
  cVar5 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar5 == '\0') {
    return 0;
  }
  cVar5 = (**(code **)(*(int *)param_2 + 0x40))(param_2,lVar3 + 0x1c,"Row");
  if (cVar5 == '\0') {
    return 0;
  }
  cVar5 = (**(code **)(*(int *)param_2 + 0x40))(param_2,lVar3 + 0x20,"Col");
  if (cVar5 == '\0') {
    return 0;
  }
  uVar4 = BfPlayerInfoData::absoluteClass();
  cVar5 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar3 + 0x18,"PlayerInfo",uVar4);
  if (cVar5 == '\0') {
    return 0;
  }
  if (*(int *)(this + 0x18) != 0) {
    if (((ulonglong)(byte)this[8] << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)this[8] & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(this + 0xc);
    }
    if (uVar1 == 0) {
      BfPlayerInfoData::getString((int)asStack_20,*(int *)(this + 0x18));
      std::string::assign((string *)(this + 8),asStack_20);
      std::string::~string(asStack_20);
      goto LAB_006022c8;
    }
  }
  std::string::assign((string *)(this + 8),"");
LAB_006022c8:
  if (((ulonglong)(byte)this[8] << 0x20) >> 0x27 == 0) {
    pBVar2 = this + 9;
  }
  else {
    pBVar2 = *(BfPlayerInfoStringData **)(this + 0x10);
  }
  *(BfPlayerInfoStringData **)(this + 0x14) = pBVar2;
  return 1;
}


