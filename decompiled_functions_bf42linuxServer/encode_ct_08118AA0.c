// Original: encode_ct
// Cleaned: encode::ct
// Address: 0x08118AA0


byte encode_ct(byte param_1)

{
  byte bVar1;
  
  if (param_1 < 0x1a) {
    bVar1 = param_1 + 0x41;
  }
  else if (param_1 < 0x34) {
    bVar1 = param_1 + 0x47;
  }
  else if (param_1 < 0x3e) {
    bVar1 = param_1 - 4;
  }
  else {
    bVar1 = 0x2b;
    if (param_1 != 0x3e) {
      bVar1 = (param_1 != 0x3f) - 1U & 0x2f;
    }
  }
  return bVar1;
}

