/*
 * Program: Battlefield 1942
 * Function: std::ctype<wchar_t>::widen
 * Entry: 0079fec4
 * Naming: semantic
 */


/* std::ctype<wchar_t>::widen(std::string const&) const */

void std::ctype<wchar_t>::widen(string *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  uint uVar3;
  int *in_r4;
  ulong uVar4;
  byte *pbVar5;
  byte *in_r5;
  ulonglong uVar6;
  
  bVar1 = *in_r5;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    uVar4 = bVar1 & 0x7f;
  }
  else {
    uVar4 = *(ulong *)(in_r5 + 4);
  }
  wstring::resize((wstring *)param_1,uVar4,L'\0');
  uVar2 = (ulonglong)(LZCOUNT((uint)(*in_r5 >> 7)) << 0x20) >> 0x25;
  if (uVar2 == 0) {
    pbVar5 = *(byte **)(in_r5 + 8);
  }
  else {
    pbVar5 = in_r5 + 1;
  }
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar6 = (longlong)(int)param_1 + 4;
  }
  else {
    uVar6 = (ulonglong)*(uint *)(param_1 + 8);
  }
  if (uVar2 == 0) {
    uVar3 = *(uint *)(in_r5 + 4);
  }
  else {
    uVar3 = *in_r5 & 0x7f;
  }
  (**(code **)(*in_r4 + 0x2c))(in_r4,pbVar5,pbVar5 + uVar3,uVar6);
  return;
}


