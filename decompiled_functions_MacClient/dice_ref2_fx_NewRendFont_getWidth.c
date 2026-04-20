/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::NewRendFont::getWidth
 * Entry: 0035654c
 * Naming: semantic
 */


/* dice::ref2::fx::NewRendFont::getWidth(std::string const&) */

longlong __thiscall dice::ref2::fx::NewRendFont::getWidth(NewRendFont *this,string *param_1)

{
  string sVar1;
  longlong lVar2;
  uint uVar3;
  string *psVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  
  lVar6 = 0;
  uVar7 = 0;
  sVar1 = *param_1;
  lVar2 = -(((ulonglong)(uint)(byte)sVar1 << 0x20) >> 0x27) << 0x20;
  while( true ) {
    uVar3 = (byte)sVar1 & 0x7f;
    if (lVar2 < 0) {
      uVar3 = *(uint *)(param_1 + 4);
    }
    if (uVar3 <= uVar7) break;
    if (lVar2 < 0) {
      psVar4 = *(string **)(param_1 + 8);
    }
    else {
      psVar4 = param_1 + 1;
    }
    lVar5 = (**(code **)(*(int *)this + 0x1c))(this,psVar4[uVar7]);
    lVar6 = lVar6 + lVar5;
    uVar7 = uVar7 + 1;
  }
  return lVar6;
}


