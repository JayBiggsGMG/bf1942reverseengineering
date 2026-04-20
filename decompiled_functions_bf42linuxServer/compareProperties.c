// Original: compareProperties
// Cleaned: compareProperties
// Address: 0x08434450


/* dice::ref2::io::NetworkManager::compareProperties(dice::ref2::io::NetworkManager::OBJECTINFO&,
   dice::ref2::io::NetworkManager::OBJECTINFO&) */

undefined4 __thiscall
dice::ref2::io::NetworkManager::compareProperties
          (NetworkManager *this,OBJECTINFO *param_1,OBJECTINFO *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  RotationalBundleTemplate *this_00;
  RotationalBundleTemplate *this_01;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x4c);
  if (piVar3 == *(int **)(*(int *)(param_2 + 4) + 0x4c)) {
    uVar5 = 1;
  }
  else {
    if ((*(int *)param_1 == *(int *)param_2) &&
       (iVar6 = (**(code **)(*piVar3 + 0x28))(piVar3,world::CID_RotationalBundleTemplate),
       iVar6 != 0)) {
      this_00 = *(RotationalBundleTemplate **)(*(int *)(param_1 + 4) + 0x4c);
      this_01 = *(RotationalBundleTemplate **)(*(int *)(param_2 + 4) + 0x4c);
      if (this_00[0x1a4] == this_01[0x1a4]) {
        iVar6 = world::RotationalBundleTemplate::getInputToYaw(this_00);
        iVar7 = world::RotationalBundleTemplate::getInputToYaw(this_01);
        if (iVar6 == iVar7) {
          iVar6 = world::RotationalBundleTemplate::getInputToPitch(this_00);
          iVar7 = world::RotationalBundleTemplate::getInputToPitch(this_01);
          if (iVar6 == iVar7) {
            iVar6 = world::RotationalBundleTemplate::getInputToRoll(this_00);
            iVar7 = world::RotationalBundleTemplate::getInputToRoll(this_01);
            if (iVar6 == iVar7) {
              fVar1 = *(float *)(this_00 + 0x15c);
              fVar2 = *(float *)(this_01 + 0x15c);
              bVar4 = false;
              if ((byte)(fVar1 < fVar2 |
                         (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
                fVar1 = *(float *)(this_00 + 0x160);
                fVar2 = *(float *)(this_01 + 0x160);
                if ((byte)(fVar1 < fVar2 |
                           (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                          (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
                  fVar1 = *(float *)(this_00 + 0x164);
                  fVar2 = *(float *)(this_01 + 0x164);
                  if ((byte)(fVar1 < fVar2 |
                             (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
                    bVar4 = true;
                  }
                }
              }
              if (bVar4) {
                fVar1 = *(float *)(this_00 + 0x150);
                fVar2 = *(float *)(this_01 + 0x150);
                bVar4 = false;
                if ((byte)(fVar1 < fVar2 |
                           (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                          (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
                  fVar1 = *(float *)(this_00 + 0x154);
                  fVar2 = *(float *)(this_01 + 0x154);
                  if ((byte)(fVar1 < fVar2 |
                             (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
                    fVar1 = *(float *)(this_00 + 0x158);
                    fVar2 = *(float *)(this_01 + 0x158);
                    if ((byte)(fVar1 < fVar2 |
                               (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
                      bVar4 = true;
                    }
                  }
                }
                if (bVar4) {
                  fVar1 = *(float *)(this_00 + 0x174);
                  fVar2 = *(float *)(this_01 + 0x174);
                  bVar4 = false;
                  if ((byte)(fVar1 < fVar2 |
                             (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
                    fVar1 = *(float *)(this_00 + 0x178);
                    fVar2 = *(float *)(this_01 + 0x178);
                    if ((byte)(fVar1 < fVar2 |
                               (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
                      fVar1 = *(float *)(this_00 + 0x17c);
                      fVar2 = *(float *)(this_01 + 0x17c);
                      if ((byte)(fVar1 < fVar2 |
                                 (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
                        bVar4 = true;
                      }
                    }
                  }
                  if (bVar4) {
                    fVar1 = *(float *)(this_00 + 0x180);
                    fVar2 = *(float *)(this_01 + 0x180);
                    bVar4 = false;
                    if ((byte)(fVar1 < fVar2 |
                               (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
                      fVar1 = *(float *)(this_00 + 0x184);
                      fVar2 = *(float *)(this_01 + 0x184);
                      if ((byte)(fVar1 < fVar2 |
                                 (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
                        fVar1 = *(float *)(this_00 + 0x188);
                        fVar2 = *(float *)(this_01 + 0x188);
                        if ((byte)(fVar1 < fVar2 |
                                   (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                                  (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
                          bVar4 = true;
                        }
                      }
                    }
                    if (bVar4) {
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}

