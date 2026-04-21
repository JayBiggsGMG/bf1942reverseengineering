// Original: inflateReset
// Cleaned: inflateReset
// Address: 0x080FF980


undefined4 __regparm1 inflateReset(undefined4 param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_2 == 0) || (puVar1 = *(uint **)(param_2 + 0x1c), puVar1 == (uint *)0x0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar3 = puVar1[3];
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    uVar3 = (uVar3 == 0) - 1 & 7;
    *puVar1 = uVar3;
    inflate_blocks_reset(puVar1[5],param_2,0,uVar3,param_1,param_1);
    uVar2 = 0;
  }
  return uVar2;
}

