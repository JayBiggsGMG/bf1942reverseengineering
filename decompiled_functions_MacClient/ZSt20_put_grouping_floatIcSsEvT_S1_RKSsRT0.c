/*
 * Program: Battlefield 1942
 * Function: __ZSt20__put_grouping_floatIcSsEvT_S1_RKSsRT0_
 * Entry: 007f6ca8
 * Naming: semantic
 */


void __ZSt20__put_grouping_floatIcSsEvT_S1_RKSsRT0_
               (char param_1,char param_2,byte *param_3,string *param_4)

{
  ulonglong uVar1;
  byte *pbVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    uVar4 = (ulonglong)*param_3 & 0x7f;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(param_3 + 4);
  }
  if (uVar4 != 0) {
    if (((ulonglong)(byte)*param_4 << 0x20) >> 0x27 == 0) {
      uVar4 = (ulonglong)(byte)*param_4 & 0x7f;
    }
    else {
      uVar4 = (ulonglong)*(uint *)(param_4 + 4);
    }
    if (1 < uVar4) {
      uVar4 = std::string::find(param_4,param_1,0);
      if ((uVar4 + 0x10000 & 0xffffffff) == 0xffff) {
        if (((ulonglong)(byte)*param_4 << 0x20) >> 0x27 == 0) {
          uVar4 = (ulonglong)(byte)*param_4 & 0x7f;
        }
        else {
          uVar4 = (ulonglong)*(uint *)(param_4 + 4);
        }
      }
      uVar6 = 0;
      if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
        pbVar2 = param_3 + 1;
      }
      else {
        pbVar2 = *(byte **)(param_3 + 8);
      }
      uVar5 = (uint)*pbVar2;
      uVar3 = 0;
      while (uVar4 = uVar4 - 1, uVar4 != 0) {
        uVar3 = uVar3 + 1;
        if (uVar3 == uVar5) {
          std::string::replace(param_4,(ulong)uVar4,0,1,param_2);
          uVar1 = (ulonglong)(LZCOUNT((uint)(*param_3 >> 7)) << 0x20) >> 0x25;
          if (uVar1 == 0) {
            uVar3 = *(uint *)(param_3 + 4);
          }
          else {
            uVar3 = *param_3 & 0x7f;
          }
          uVar6 = uVar6 + 1;
          if (uVar6 < uVar3) {
            if (uVar1 == 0) {
              pbVar2 = *(byte **)(param_3 + 8);
            }
            else {
              pbVar2 = param_3 + 1;
            }
            uVar5 = (uint)pbVar2[uVar6];
          }
          uVar3 = 0;
        }
      }
    }
  }
  return;
}


