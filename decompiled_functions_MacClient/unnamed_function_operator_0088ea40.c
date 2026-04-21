/*
 * Program: Battlefield 1942
 * Function: std::operator+
 * Entry: 0088ea40
 * Naming: semantic
 */


/* std::wstring std::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&, std::wstring const) */

void std::operator+(wstring *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  undefined8 uVar2;
  byte *pbVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 local_30;
  undefined4 local_2c;
  
  pbVar3 = (byte *)param_2;
  bVar1 = *pbVar3;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    uVar4 = (ulonglong)bVar1 & 0x7f;
    uVar6 = param_2 + 4;
  }
  else {
    uVar6 = (ulonglong)*(uint *)(pbVar3 + 8);
    uVar4 = (ulonglong)*(uint *)(pbVar3 + 4);
  }
  pbVar3 = (byte *)param_3;
  if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
    uVar5 = (ulonglong)*pbVar3 & 0x7f;
    uVar7 = param_3 + 4;
  }
  else {
    uVar7 = (ulonglong)*(uint *)(pbVar3 + 8);
    uVar5 = (ulonglong)*(uint *)(pbVar3 + 4);
  }
  wstring::reserve(param_1,(int)uVar4 + (int)uVar5);
  uVar2 = wstring::do_replace(param_1,0,0,uVar6,uVar6 + (uVar4 & 0x3fffffff) * 4,local_2c);
  wstring::do_replace(uVar2,uVar4,0,uVar7,uVar7 + (uVar5 & 0x3fffffff) * 4,local_30);
  return;
}


