// Function: FUN_00581ce0
// Address: 00581ce0


uint __fastcall FUN_00581ce0(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint local_24 [9];
  
  uVar3 = param_1 % 100;
  local_24[0] = 0;
  local_24[1] = 0x14;
  local_24[2] = 0x21;
  local_24[3] = 0x32;
  local_24[4] = 0x3c;
  local_24[5] = 0x42;
  local_24[6] = 0x50;
  local_24[7] = 0x5a;
  local_24[8] = 100;
  uVar2 = 0;
  do {
    if (uVar3 < local_24[uVar2]) {
      if (uVar3 - local_24[(byte)((char)uVar2 - 1)] < local_24[uVar2] - uVar3) {
        return (local_24[(byte)((char)uVar2 - 1)] - uVar3) + param_1;
      }
      return (local_24[uVar2] - uVar3) + param_1;
    }
    bVar1 = (char)uVar2 + 1;
    uVar2 = (uint)bVar1;
  } while (bVar1 < 8);
  return param_1;
}


