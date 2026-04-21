// Original: setTime
// Cleaned: setTime
// Address: 0x085EF280


/* dice::bf::ai::InformationKnown::setTime(float, float) */

void __thiscall
dice::bf::ai::InformationKnown::setTime(InformationKnown *this,float param_1,float param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  longdouble lVar1;
  
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  if (1.0 < param_2) {
    param_2 = 1.0;
  }
  lVar1 = (longdouble)(**(code **)(*(int *)this + 0x18))(this);
  if (lVar1 < (longdouble)param_2) {
    (**(code **)(*(int *)this + 0xc))(this,param_1,extraout_ECX,extraout_ECX);
    if ((byte)(param_2 < 0.0 | (byte)((ushort)((ushort)NAN(param_2) << 10) >> 8) |
              (byte)((ushort)((ushort)(param_2 == 0.0) << 0xe) >> 8)) == 0x40) {
      *(undefined4 *)(this + 0x3c) = 0;
    }
    else {
      *(undefined4 *)(this + 0x1c) = 0xbf800000;
      (**(code **)(*(int *)this + 0xc))
                (this,param_1 - 1.0 / (param_2 * *(float *)(this + 0x40)),extraout_ECX_00,
                 extraout_ECX_00);
    }
  }
  return;
}

