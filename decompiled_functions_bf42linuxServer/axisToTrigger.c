// Original: axisToTrigger
// Cleaned: axisToTrigger
// Address: 0x083F93E0


/* dice::ref2::io::ControlMap::axisToTrigger(dice::ref2::io::IAdvancedInputDevice*,
   dice::ref2::io::ControlMap::TriggerMapping&, float) */

undefined1
dice::ref2::io::ControlMap::axisToTrigger
          (IAdvancedInputDevice *param_1,TriggerMapping *param_2,float param_3)

{
  float fVar1;
  longdouble lVar2;
  undefined1 uVar3;
  byte bVar5;
  int iVar4;
  undefined4 extraout_ECX;
  longdouble lVar6;
  
  uVar3 = 0;
  fVar1 = *(float *)((int)param_3 + 0x24);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
    iVar4 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
    if (iVar4 == 2) {
      uVar3 = (**(code **)(*(int *)param_2 + 0x4c))(param_2,*(undefined4 *)((int)param_3 + 8),0,0);
    }
    else if (iVar4 < 3) {
      if (iVar4 == 1) {
        lVar6 = (longdouble)
                (**(code **)(*(int *)param_2 + 0x2c))
                          (param_2,*(undefined4 *)((int)param_3 + 0x14),1,extraout_ECX);
        iVar4 = *(int *)((int)param_3 + 0x10);
        if (((iVar4 < 0) || (iVar4 < 2)) || (iVar4 != 2)) {
          lVar2 = (longdouble)0;
          bVar5 = lVar6 < lVar2 | (byte)((ushort)((ushort)(NAN(lVar6) || NAN(lVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(lVar6 == lVar2) << 0xe) >> 8);
        }
        else {
          lVar2 = (longdouble)0;
          bVar5 = lVar2 < lVar6 | (byte)((ushort)((ushort)(NAN(lVar2) || NAN(lVar6)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(lVar2 == lVar6) << 0xe) >> 8);
        }
        if (bVar5 == 0) {
          uVar3 = 1;
        }
      }
    }
    else if (iVar4 == 3) {
      uVar3 = (**(code **)(*(int *)param_2 + 0x28))(param_2,*(undefined1 *)((int)param_3 + 0xc),3,3)
      ;
    }
  }
  return uVar3;
}

