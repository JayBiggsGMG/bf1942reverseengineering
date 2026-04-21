// Function: FUN_005c13c0
// Address: 005c13c0


uint __fastcall FUN_005c13c0(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_1;
  uVar3 = 0xffffffff;
  local_4 = param_2;
  if (DAT_009abfa0 == 0) {
    FUN_005c1220();
  }
  pbVar1 = (byte *)&local_8;
  iVar2 = 8;
  do {
    uVar3 = uVar3 << 8 ^ *(uint *)(DAT_009abfa0 + (uVar3 >> 0x18 ^ (uint)*pbVar1) * 4);
    pbVar1 = pbVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return ~uVar3;
}


