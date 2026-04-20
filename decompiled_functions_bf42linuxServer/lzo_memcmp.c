// Original: lzo_memcmp
// Cleaned: lzo::memcmp
// Address: 0x080E2300


int lzo_memcmp(byte *param_1,byte *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = false;
  bVar2 = true;
  do {
    if (param_3 == 0) break;
    param_3 = param_3 + -1;
    bVar1 = *param_1 < *param_2;
    bVar2 = *param_1 == *param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (bVar2);
  return (int)(char)((!bVar1 && !bVar2) - bVar1);
}

