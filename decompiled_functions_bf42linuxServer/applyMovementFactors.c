// Original: applyMovementFactors
// Cleaned: applyMovementFactors
// Address: 0x08287810


/* dice::ref2::world::applyMovementFactors(float, char, char, char&) */

undefined4 __regparm2
dice::ref2::world::applyMovementFactors(float param_1,char param_2,char param_3,char *param_4)

{
  int iVar1;
  byte bVar2;
  undefined3 in_register_00000009;
  uint uVar3;
  int iVar4;
  undefined3 in_stack_00000005;
  char in_stack_0000000c;
  byte *in_stack_00000010;
  undefined4 uStack_c;
  
  uStack_c = CONCAT13(in_stack_0000000c,(int3)CONCAT31(in_register_00000009,param_2));
  bVar2 = *in_stack_00000010;
  uVar3 = (uint)(char)bVar2;
  if (((byte)(_param_3 < 0.0 | (byte)((ushort)((ushort)NAN(_param_3) << 10) >> 8) |
             (byte)((ushort)((ushort)(_param_3 == 0.0) << 0xe) >> 8)) == 0x40) && (uVar3 != 0)) {
    if (0.0 < (float)(int)uVar3) {
      bVar2 = (byte)(uVar3 - (int)in_stack_0000000c) &
              -(char)((int)(uVar3 - (int)in_stack_0000000c) >> 0x1f) - 1U;
      goto LAB_08287860;
    }
    iVar4 = uVar3 + (int)in_stack_0000000c;
    iVar1 = 0;
LAB_0828786e:
    if (iVar4 < iVar1) {
      iVar1 = iVar4;
    }
  }
  else {
    if (0.0 < _param_3) {
      iVar4 = (uVar3 & 0xffffffffU - ((int)uVar3 >> 0x1f)) + (int)(char)param_4;
      iVar1 = 0x7f;
      goto LAB_0828786e;
    }
    if (0.0 <= _param_3) goto LAB_08287860;
    iVar1 = (uVar3 & (0 < (int)uVar3) - 1) - (int)(char)param_4;
    if (iVar1 < -0x7f) {
      iVar1 = -0x7f;
    }
  }
  bVar2 = (byte)iVar1;
LAB_08287860:
  *in_stack_00000010 = bVar2;
  return uStack_c;
}

