// Original: cengine_gs_encrypt
// Cleaned: gs::encrypt
// Address: 0x08118B90


void cengine_gs_encrypt(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  int local_128;
  byte local_11d;
  byte local_11c [268];
  
  pbVar1 = local_11c;
  sVar7 = 0;
  do {
    sVar6 = sVar7 + 1;
    *pbVar1 = (byte)sVar7;
    pbVar1 = pbVar1 + 1;
    sVar7 = sVar6;
  } while (sVar6 < 0x100);
  local_11d = 0;
  uVar5 = 0;
  iVar4 = 0;
  sVar7 = 0xff;
  do {
    iVar3 = local_11d + 1;
    uVar5 = (uint)*(byte *)((uint)local_11d + param_1) + (uint)local_11c[iVar4] + (uVar5 & 0xff);
    iVar2 = iVar3 / param_2;
    local_11d = (byte)(iVar3 % param_2);
    pbVar1 = local_11c + iVar4;
    iVar4 = iVar4 + 1;
    swap_byte(pbVar1,local_11c + (uVar5 & 0xff),iVar2,iVar2);
    sVar7 = sVar7 + -1;
  } while (-1 < sVar7);
  uVar5 = 0;
  sVar7 = 0;
  local_11d = 0;
  if (0 < param_4) {
    local_128 = 0;
    do {
      local_11d = local_11d + *(char *)(local_128 + param_3) + 1;
      uVar5 = (uint)local_11c[local_11d] + (uVar5 & 0xff);
      sVar7 = sVar7 + 1;
      swap_byte(local_11c + local_11d,local_11c + (uVar5 & 0xff),local_128,local_128);
      *(byte *)(local_128 + param_3) =
           *(byte *)(local_128 + param_3) ^
           local_11c[(uint)local_11c[local_11d] + (uint)local_11c[uVar5 & 0xff] & 0xff];
      local_128 = (int)sVar7;
    } while (local_128 < param_4);
  }
  return;
}

