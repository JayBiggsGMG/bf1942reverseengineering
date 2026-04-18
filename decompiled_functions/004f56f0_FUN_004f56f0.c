// Function: FUN_004f56f0
// Address: 004f56f0


void __fastcall FUN_004f56f0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (*param_1 & 0xffff) * 0x5e30;
  uVar1 = ((int)*param_1 >> 0x10) * 0x5e30 + ((int)uVar2 >> 0x10);
  uVar1 = (uVar1 & 0x7fff) * 0x10000 + ((int)uVar1 >> 0xf) + -0x7fffffff + (uVar2 & 0xffff);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + 0x7fffffff;
  }
  uVar2 = (uVar1 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar1 >> 0x10) * 0x661f + ((int)uVar2 >> 0x10);
  uVar1 = (uVar1 & 0x7fff) * 0x10000 + ((int)uVar1 >> 0xf) + -0x7fffffff + (uVar2 & 0xffff);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + 0x7fffffff;
  }
  *param_1 = uVar1;
  return;
}


