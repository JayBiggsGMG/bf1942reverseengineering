// Original: roundMHZ
// Cleaned: roundMHZ
// Address: 0x0841F3A0


/* dice::ref2::io::roundMHZ(unsigned int) */

int dice::ref2::io::roundMHZ(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint local_3c [12];
  
  uVar3 = 0;
  uVar2 = param_1 % 100;
  local_3c[0] = 0;
  local_3c[1] = 0x14;
  local_3c[2] = 0x21;
  local_3c[3] = 0x32;
  local_3c[4] = 0x3c;
  local_3c[5] = 0x42;
  local_3c[6] = 0x50;
  local_3c[7] = 0x5a;
  local_3c[8] = 100;
  bVar1 = 0;
  do {
    if (uVar2 < local_3c[bVar1]) {
      uVar3 = local_3c[bVar1] - uVar2;
      if (uVar2 - local_3c[(byte)(bVar1 - 1)] < uVar3) {
        uVar3 = local_3c[(byte)(bVar1 - 1)] - uVar2;
      }
      break;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 < 8);
  return param_1 + uVar3;
}

