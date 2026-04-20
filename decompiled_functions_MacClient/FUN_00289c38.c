/*
 * Program: Battlefield 1942
 * Function: FUN_00289c38
 * Entry: 00289c38
 * Naming: address-based
 */


void FUN_00289c38(string *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  string *psVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_00289bc8();
  uVar1 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
  if (uVar1 == 0) {
    uVar2 = *(uint *)(param_1 + 4);
  }
  else {
    uVar2 = (byte)*param_1 & 0x7f;
  }
  if (uVar2 != 0) {
    if (uVar1 == 0) {
      psVar3 = *(string **)(param_1 + 8);
    }
    else {
      psVar3 = param_1 + 1;
    }
    if (*psVar3 == (string)0x2f) {
      std::string::do_replace(param_1,0,1,0,0,local_20);
    }
  }
  lVar4 = std::string::find(param_1,"/../",0);
  if ((lVar4 + 0x10000U & 0xffffffff) != 0xffff) {
    lVar5 = std::string::rfind(param_1,"/",(int)lVar4 - 1);
    if ((lVar5 + 0x10000U & 0xffffffff) == 0xffff) {
      lVar5 = 0;
    }
    std::string::do_replace(param_1,lVar5,(lVar4 + 3) - lVar5,0,0,local_1c);
    FUN_00289c38(param_1);
  }
  return;
}


