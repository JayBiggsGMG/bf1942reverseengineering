// Original: getBoundingRadius
// Cleaned: getBoundingRadius
// Address: 0x0819CCD0


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::getBoundingRadius() const */

longdouble __regparm1
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::getBoundingRadius(void)

{
  int *piVar1;
  longdouble lVar2;
  longdouble lVar3;
  int *in_stack_00000004;
  
  lVar2 = (longdouble)0;
  if ((in_stack_00000004[1] & 1U) == 0) {
    if ((in_stack_00000004[1] & 0x80000U) == 0) {
      lVar2 = (longdouble)(float)in_stack_00000004[0x2d];
    }
    else {
      lVar2 = (longdouble)(float)in_stack_00000004[0x2d];
      piVar1 = (int *)in_stack_00000004[0x17];
      lVar3 = lVar2;
      if (piVar1 != (int *)0x0) {
        lVar3 = (longdouble)(**(code **)(*piVar1 + 0x20))(piVar1);
        lVar2 = (longdouble)(float)in_stack_00000004[0x2d];
      }
      if ((byte)(lVar3 < lVar2 | (byte)((ushort)((ushort)(NAN(lVar3) || NAN(lVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(lVar3 == lVar2) << 0xe) >> 8)) != 0x40) {
        in_stack_00000004[0x2d] = (int)(float)lVar3;
        (**(code **)(*in_stack_00000004 + 0x2c))();
        lVar2 = (longdouble)(float)in_stack_00000004[0x2d];
      }
      in_stack_00000004[1] = in_stack_00000004[1] & 0xfff7ffff;
    }
  }
  return lVar2;
}

