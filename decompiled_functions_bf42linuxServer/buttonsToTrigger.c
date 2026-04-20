// Original: buttonsToTrigger
// Cleaned: buttonsToTrigger
// Address: 0x083F92A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::ControlMap::buttonsToTrigger(dice::ref2::io::IInputDevice*,
   dice::ref2::io::ControlMap::TriggerMapping&, float) */

undefined1 __thiscall
dice::ref2::io::ControlMap::buttonsToTrigger
          (ControlMap *this,IInputDevice *param_1,TriggerMapping *param_2,float param_3)

{
  float fVar1;
  double dVar2;
  ushort uVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  ushort uVar7;
  
  fVar1 = *(float *)(param_2 + 0x24);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
    iVar6 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    if (iVar6 != 3) {
      uVar4 = (**(code **)(*(int *)param_1 + 0x4c))
                        (param_1,*(undefined4 *)(param_2 + 8),extraout_ECX_02,extraout_ECX_02);
      return uVar4;
    }
    uVar4 = (**(code **)(*(int *)param_1 + 0x28))(param_1,param_2[0xc],3,3);
    return uVar4;
  }
  if ((byte)(fVar1 < _DAT_086747a8 |
             (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086747a8)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == _DAT_086747a8) << 0xe) >> 8)) == 0x40) {
    iVar6 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    if (iVar6 != 3) {
      uVar4 = (**(code **)(*(int *)param_1 + 0x50))
                        (param_1,*(undefined4 *)(param_2 + 8),extraout_ECX,extraout_ECX);
      return uVar4;
    }
    uVar4 = (**(code **)(*(int *)param_1 + 0x2c))(param_1,param_2[0xc],3,3);
    return uVar4;
  }
  iVar6 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  if (iVar6 == 3) {
    cVar5 = (**(code **)(*(int *)param_1 + 0x28))(param_1,param_2[0xc],3,3);
    if (cVar5 != '\0') {
      dVar2 = *(double *)(param_2 + 0x1c);
      uVar3 = (ushort)(0.0 < dVar2) << 8 | (ushort)NAN(dVar2) << 10;
      uVar7 = uVar3 | (ushort)(dVar2 == 0.0) << 0xe;
      if (uVar3 != 0) {
        cVar5 = (**(code **)(*(int *)param_1 + 0x2c))(param_1,param_2[0xc],uVar7,uVar7);
        goto LAB_083f9363;
      }
      goto LAB_083f9344;
    }
  }
  else {
    cVar5 = (**(code **)(*(int *)param_1 + 0x4c))
                      (param_1,*(undefined4 *)(param_2 + 8),extraout_ECX_00,extraout_ECX_00);
    if (cVar5 != '\0') {
      if (0.0 < *(double *)(param_2 + 0x1c)) {
        cVar5 = (**(code **)(*(int *)param_1 + 0x50))
                          (param_1,*(undefined4 *)(param_2 + 8),extraout_ECX_01,extraout_ECX_01);
LAB_083f9363:
        if (cVar5 == '\0') goto LAB_083f9370;
      }
LAB_083f9344:
      uVar4 = 1;
      *(double *)(param_2 + 0x1c) = (double)*(float *)(param_2 + 0x24);
      goto LAB_083f934c;
    }
  }
LAB_083f9370:
  uVar4 = 0;
LAB_083f934c:
  *(double *)(param_2 + 0x1c) = *(double *)(param_2 + 0x1c) - (double)param_3;
  return uVar4;
}

