// Original: gcd_init_common
// Cleaned: init::common
// Address: 0x08114BD0


undefined4 gcd_init_common(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint __seed;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = numproducts;
  uVar4 = 0xffffffff;
  if (numproducts < 4) {
    iVar3 = numproducts * 0x10;
    iVar1 = numproducts * 4;
    numproducts = numproducts + 1;
    (&products)[iVar1] = param_1;
    (&DAT_08770968)[iVar2 * 4] = 0;
    *(undefined4 *)(&DAT_0877096c + iVar3) = 0;
    *(undefined4 *)(&DAT_08770964 + iVar3) = 0;
    __seed = current_time();
    srand(__seed);
    enc = 0x67;
    DAT_087211a1 = 0x61;
    DAT_087211a2 = 0x6d;
    DAT_087211a3 = 0x65;
    DAT_087211a4 = 0x73;
    DAT_087211a5 = 0x70;
    DAT_087211a6 = 0x79;
    DAT_087211a7 = 0;
    uVar4 = 0;
  }
  return uVar4;
}

