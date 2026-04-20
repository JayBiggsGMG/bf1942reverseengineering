/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::character
 * Entry: 005fa7e4
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::character(dice::meme::System&, int, int) */

ulonglong __thiscall
dice::meme::BfListBoxData::character(BfListBoxData *this,System *param_1,int param_2,int param_3)

{
  uint uVar1;
  byte *pbVar3;
  ulonglong uVar2;
  
  pbVar3 = (byte *)getCellData(this,*(ColData **)(this + 0x60),param_2);
  if ((pbVar3 == (byte *)0x0) || (pbVar3[0x40] != 0)) {
    uVar2 = 0;
  }
  else {
    if (pbVar3[0x18] == 0) {
      if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
        uVar1 = *pbVar3 & 0x7f;
      }
      else {
        uVar1 = *(uint *)(pbVar3 + 4);
      }
    }
    else if (((ulonglong)pbVar3[0xc] << 0x20) >> 0x27 == 0) {
      uVar1 = pbVar3[0xc] & 0x7f;
    }
    else {
      uVar1 = *(uint *)(pbVar3 + 0x10);
    }
    if (param_3 < (int)uVar1) {
      if (pbVar3[0x18] == 0) {
        if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
          pbVar3 = pbVar3 + 1;
        }
        else {
          pbVar3 = *(byte **)(pbVar3 + 8);
        }
        uVar2 = (ulonglong)(char)pbVar3[param_3];
      }
      else {
        if (((ulonglong)pbVar3[0xc] << 0x20) >> 0x27 == 0) {
          pbVar3 = pbVar3 + 0x10;
        }
        else {
          pbVar3 = *(byte **)(pbVar3 + 0x14);
        }
        uVar2 = (ulonglong)*(uint *)(pbVar3 + param_3 * 4);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


