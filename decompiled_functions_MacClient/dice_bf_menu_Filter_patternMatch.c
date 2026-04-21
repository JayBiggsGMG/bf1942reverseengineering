/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::patternMatch
 * Entry: 004d120c
 * Naming: semantic
 */


/* dice::bf::menu::Filter::patternMatch(std::string, std::string) */

void __thiscall dice::bf::menu::Filter::patternMatch(Filter *this,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  Filter *pFStack00000018;
  
  if ((longlong)(-(((ulonglong)*param_2 << 0x20) >> 0x27) << 0x20) < 0) {
    pbVar5 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar5 = param_2 + 1;
  }
  if ((longlong)(-(((ulonglong)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
    pbVar6 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar6 = param_3 + 1;
  }
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    pbVar1 = param_2 + 1;
    uVar2 = *param_2 & 0x7f;
  }
  else {
    pbVar1 = *(byte **)(param_2 + 8);
    uVar2 = *(uint *)(param_2 + 4);
  }
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    pbVar3 = param_3 + 1;
    uVar4 = *param_3 & 0x7f;
  }
  else {
    pbVar3 = *(byte **)(param_3 + 8);
    uVar4 = *(uint *)(param_3 + 4);
  }
  pFStack00000018 = this;
  __ZN4dice2bf4menu6Filter18patternMatchHelperESt15__wrap_iteratorISsPKcES7_S7_S7_
            (this,pbVar1 + uVar2,pbVar3 + uVar4,pbVar5,pbVar6);
  return;
}


