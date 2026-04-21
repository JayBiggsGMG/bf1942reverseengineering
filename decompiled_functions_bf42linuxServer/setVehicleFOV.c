// Original: setVehicleFOV
// Cleaned: setVehicleFOV
// Address: 0x081B1E40


/* dice::ref2::world::Camera::setVehicleFOV(dice::ref2::rend::IRenderView*) */

void __thiscall dice::ref2::world::Camera::setVehicleFOV(Camera *this,IRenderView *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  byte bVar6;
  int *piVar5;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  longdouble lVar7;
  longdouble lVar8;
  
  piVar3 = *(int **)(this + 0x50);
  piVar5 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject,0,0);
    in_ECX = extraout_ECX;
  }
  while (piVar3 = piVar5, piVar3 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerControlObject,in_ECX,in_ECX);
    if (piVar5 != (int *)0x0) goto LAB_081b1ead;
    piVar4 = (int *)piVar3[0x14];
    piVar5 = (int *)0x0;
    in_ECX = extraout_ECX_00;
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,piVar3,piVar3);
      in_ECX = extraout_ECX_01;
    }
  }
  piVar5 = (int *)0x0;
LAB_081b1ead:
  if (piVar5 != (int *)0x0) {
    lVar7 = (longdouble)(**(code **)(*(int *)param_1 + 0x18))(param_1);
    fVar1 = (float)lVar7;
    if ((setVehicleFOV(dice::ref2::rend::IRenderView*)::vehicleFovSet == '\0') ||
       (lVar8 = (longdouble)0.0,
       (byte)(lVar7 < lVar8 | (byte)((ushort)((ushort)(NAN(lVar7) || NAN(lVar8)) << 10) >> 8) |
             (byte)((ushort)((ushort)(lVar7 == lVar8) << 0xe) >> 8)) != 0x40)) {
      lVar7 = (longdouble)(**(code **)(*piVar5 + 0xa4))(piVar5);
      fVar2 = (float)lVar7;
      if (((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) &&
         ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40)) {
        lVar7 = (longdouble)(**(code **)(*(int *)param_1 + 0x18))(param_1);
        *(float *)(this + 0x25c) = (float)lVar7;
        (**(code **)(*(int *)param_1 + 0x14))(param_1,fVar2);
        (**(code **)(*(int *)param_1 + 0x74))(param_1,1);
        setVehicleFOV(dice::ref2::rend::IRenderView*)::vehicleFovSet = '\x01';
      }
    }
  }
  lVar7 = (longdouble)(**(code **)(*(int *)param_1 + 0x18))(param_1);
  fVar1 = (float)lVar7;
  if (setVehicleFOV(dice::ref2::rend::IRenderView*)::vehicleFovSet != '\0') {
    if (piVar5 == (int *)0x0) {
      fVar2 = *(float *)(this + 0x25c);
      bVar6 = fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8);
    }
    else {
      lVar7 = (longdouble)(**(code **)(*piVar5 + 0xa4))(piVar5);
      lVar8 = (longdouble)fVar1;
      if ((byte)(lVar7 < lVar8 | (byte)((ushort)((ushort)(NAN(lVar7) || NAN(lVar8)) << 10) >> 8) |
                (byte)((ushort)((ushort)(lVar7 == lVar8) << 0xe) >> 8)) == 0x40) {
        return;
      }
      lVar7 = (longdouble)*(float *)(this + 0x25c);
      bVar6 = lVar8 < lVar7 | (byte)((ushort)((ushort)(NAN(lVar8) || NAN(lVar7)) << 10) >> 8) |
              (byte)((ushort)((ushort)(lVar8 == lVar7) << 0xe) >> 8);
    }
    if (bVar6 != 0x40) {
      (**(code **)(*(int *)param_1 + 0x14))(param_1,*(undefined4 *)(this + 0x25c),piVar5,piVar5);
      (**(code **)(*(int *)param_1 + 0x74))(param_1,0);
      setVehicleFOV(dice::ref2::rend::IRenderView*)::vehicleFovSet = '\0';
    }
  }
  return;
}

