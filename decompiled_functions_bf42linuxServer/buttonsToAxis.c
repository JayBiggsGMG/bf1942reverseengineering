// Original: buttonsToAxis
// Cleaned: buttonsToAxis
// Address: 0x083F90F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::ControlMap::buttonsToAxis(dice::ref2::io::IInputDevice*,
   dice::ref2::io::ControlMap::AxisMapping&, float) */

longdouble __thiscall
dice::ref2::io::ControlMap::buttonsToAxis
          (ControlMap *this,IInputDevice *param_1,AxisMapping *param_2,float param_3)

{
  float fVar1;
  AxisMapping AVar2;
  float fVar3;
  char cVar4;
  byte bVar9;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  IInputDevice *pIVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar10;
  undefined4 extraout_ECX_02;
  char cVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  if (*(int *)(param_2 + 4) == 5) {
    piVar7 = (int *)(**(code **)(*inputDeviceManager + 0x10))
                              (inputDeviceManager,*(undefined4 *)(param_2 + 0x28));
    pIVar8 = (IInputDevice *)
             (**(code **)(*inputDeviceManager + 0x10))
                       (inputDeviceManager,*(undefined4 *)(param_2 + 0x2c));
    if (*(int *)(param_2 + 0x28) == 2) {
      uVar6 = (**(code **)(*piVar7 + 0x28))(piVar7,param_2[0x38],pIVar8,pIVar8);
      uVar10 = extraout_ECX_02;
    }
    else {
      uVar6 = (**(code **)(*(int *)param_1 + 0x4c))
                        (param_1,*(undefined4 *)(param_2 + 0x30),extraout_ECX_00,extraout_ECX_00);
      uVar10 = extraout_ECX_01;
    }
    if (*(int *)(param_2 + 0x2c) != 2) {
      uVar12 = *(undefined4 *)(param_2 + 0x3c);
      iVar5 = *(int *)param_1;
      uVar13 = uVar10;
      goto LAB_083f9134;
    }
    iVar5 = *(int *)pIVar8;
    AVar2 = param_2[0x34];
    uVar10 = uVar6;
    uVar12 = uVar6;
LAB_083f921e:
    cVar11 = (char)uVar6;
    cVar4 = (**(code **)(iVar5 + 0x28))(pIVar8,AVar2,uVar10,uVar12);
  }
  else {
    iVar5 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    if (iVar5 == 3) {
      uVar10 = extraout_ECX;
      uVar12 = extraout_ECX;
      uVar6 = (**(code **)(*(int *)param_1 + 0x28))(param_1,param_2[0x18],extraout_ECX,extraout_ECX)
      ;
      AVar2 = param_2[0x1c];
      iVar5 = *(int *)param_1;
      pIVar8 = param_1;
      goto LAB_083f921e;
    }
    uVar10 = extraout_ECX;
    uVar13 = extraout_ECX;
    uVar6 = (**(code **)(*(int *)param_1 + 0x4c))
                      (param_1,*(undefined4 *)(param_2 + 0x10),extraout_ECX,extraout_ECX);
    uVar12 = *(undefined4 *)(param_2 + 0x14);
    iVar5 = *(int *)param_1;
LAB_083f9134:
    cVar11 = (char)uVar6;
    cVar4 = (**(code **)(iVar5 + 0x4c))(param_1,uVar12,uVar10,uVar13);
  }
  fVar1 = _DAT_086648ec;
  if (cVar11 == '\0') {
    if (cVar4 == '\0') {
      fVar1 = *(float *)(param_2 + 0x40);
      fVar3 = 1.0;
      if ((fVar1 <= 0.0) && (fVar3 = 0.0, fVar1 < 0.0)) {
        fVar3 = _DAT_086648ec;
      }
      fVar1 = ABS(fVar1) - param_3 / *(float *)(this + 0x2c);
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
      *(float *)(param_2 + 0x40) = fVar1 * fVar3;
      goto LAB_083f9160;
    }
    fVar3 = *(float *)(param_2 + 0x40) - param_3 / *(float *)(this + 0x28);
    bVar9 = _DAT_086648ec < fVar3 |
            (byte)((ushort)((ushort)(NAN(_DAT_086648ec) || NAN(fVar3)) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_086648ec == fVar3) << 0xe) >> 8);
    *(float *)(param_2 + 0x40) = fVar3;
  }
  else {
    fVar1 = 1.0;
    fVar3 = param_3 / *(float *)(this + 0x28) + *(float *)(param_2 + 0x40);
    bVar9 = fVar3 < 1.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar3 == 1.0) << 0xe) >> 8);
    *(float *)(param_2 + 0x40) = fVar3;
  }
  if (bVar9 == 0) {
    *(float *)(param_2 + 0x40) = fVar1;
  }
LAB_083f9160:
  return (longdouble)*(float *)(param_2 + 0x40);
}

