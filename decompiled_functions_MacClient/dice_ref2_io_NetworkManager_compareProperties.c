/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::compareProperties
 * Entry: 0027f86c
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::compareProperties(dice::ref2::io::NetworkManager::OBJECTINFO&,
   dice::ref2::io::NetworkManager::OBJECTINFO&) */

undefined8 __thiscall
dice::ref2::io::NetworkManager::compareProperties
          (NetworkManager *this,OBJECTINFO *param_1,OBJECTINFO *param_2)

{
  int *piVar1;
  RotationalBundleTemplate *this_00;
  RotationalBundleTemplate *this_01;
  bool bVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x4c);
  if (piVar1 == *(int **)(*(int *)(param_2 + 4) + 0x4c)) {
    uVar3 = 1;
  }
  else {
    if ((*(int *)param_1 == *(int *)param_2) &&
       (iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,0x947d), iVar4 != 0)) {
      this_00 = *(RotationalBundleTemplate **)(*(int *)(param_1 + 4) + 0x4c);
      this_01 = *(RotationalBundleTemplate **)(*(int *)(param_2 + 4) + 0x4c);
      if (this_00[0x1e4] == this_01[0x1e4]) {
        iVar4 = world::RotationalBundleTemplate::getInputToYaw(this_01);
        iVar5 = world::RotationalBundleTemplate::getInputToYaw(this_00);
        if (iVar5 == iVar4) {
          iVar4 = world::RotationalBundleTemplate::getInputToPitch(this_01);
          iVar5 = world::RotationalBundleTemplate::getInputToPitch(this_00);
          if (iVar5 == iVar4) {
            iVar4 = world::RotationalBundleTemplate::getInputToRoll(this_01);
            iVar5 = world::RotationalBundleTemplate::getInputToRoll(this_00);
            if (iVar5 == iVar4) {
              bVar2 = false;
              if (((*(float *)(this_00 + 0x19c) == *(float *)(this_01 + 0x19c)) &&
                  (*(float *)(this_00 + 0x1a0) == *(float *)(this_01 + 0x1a0))) &&
                 (*(float *)(this_00 + 0x1a4) == *(float *)(this_01 + 0x1a4))) {
                bVar2 = true;
              }
              if (bVar2) {
                bVar2 = false;
                if (((*(float *)(this_00 + 400) == *(float *)(this_01 + 400)) &&
                    (*(float *)(this_00 + 0x194) == *(float *)(this_01 + 0x194))) &&
                   (*(float *)(this_00 + 0x198) == *(float *)(this_01 + 0x198))) {
                  bVar2 = true;
                }
                if (bVar2) {
                  bVar2 = false;
                  if (((*(float *)(this_00 + 0x1b4) == *(float *)(this_01 + 0x1b4)) &&
                      (*(float *)(this_00 + 0x1b8) == *(float *)(this_01 + 0x1b8))) &&
                     (*(float *)(this_00 + 0x1bc) == *(float *)(this_01 + 0x1bc))) {
                    bVar2 = true;
                  }
                  if (bVar2) {
                    bVar2 = false;
                    if (((*(float *)(this_00 + 0x1c0) == *(float *)(this_01 + 0x1c0)) &&
                        (*(float *)(this_00 + 0x1c4) == *(float *)(this_01 + 0x1c4))) &&
                       (*(float *)(this_00 + 0x1c8) == *(float *)(this_01 + 0x1c8))) {
                      bVar2 = true;
                    }
                    if (bVar2) {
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
    uVar3 = 0;
  }
  return uVar3;
}


