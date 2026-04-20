/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringTeamData::character
 * Entry: 006025c0
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringTeamData::character(dice::meme::System&, int) */

undefined1 __thiscall
dice::meme::BfPlayerInfoStringTeamData::character
          (BfPlayerInfoStringTeamData *this,System *param_1,int param_2)

{
  ulonglong uVar1;
  BfPlayerInfoStringTeamData *pBVar2;
  undefined1 uVar3;
  string asStack_20 [32];
  
  if (*(int *)(this + 0x14) == 0) {
    uVar3 = 0;
  }
  else {
    if (((ulonglong)(byte)this[8] << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)this[8] & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(this + 0xc);
    }
    if (uVar1 == 0) {
      if (*(int *)(this + 0x18) != 0) {
        BfPlayerInfoData::getString((int)asStack_20,*(int *)(this + 0x18),*(int *)(this + 0x20));
        std::string::assign((string *)(this + 8),asStack_20);
        std::string::~string(asStack_20);
        if (((ulonglong)(byte)this[8] << 0x20) >> 0x27 == 0) {
          pBVar2 = this + 9;
        }
        else {
          pBVar2 = *(BfPlayerInfoStringTeamData **)(this + 0x10);
        }
        *(BfPlayerInfoStringTeamData **)(this + 0x14) = pBVar2;
      }
    }
    uVar3 = *(undefined1 *)(*(int *)(this + 0x14) + param_2);
  }
  return uVar3;
}


