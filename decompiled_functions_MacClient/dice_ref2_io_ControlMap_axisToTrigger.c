/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::axisToTrigger
 * Entry: 0029fdd4
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::axisToTrigger(dice::ref2::io::IAdvancedInputDevice*,
   dice::ref2::io::ControlMap::TriggerMapping&, float) */

undefined8
dice::ref2::io::ControlMap::axisToTrigger
          (IAdvancedInputDevice *param_1,TriggerMapping *param_2,float param_3)

{
  int iVar1;
  int in_r5;
  undefined8 uVar2;
  double dVar3;
  
  uVar2 = 0;
  if (*(float *)(in_r5 + 0x24) == 0.0) {
    iVar1 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
    if (iVar1 == 2) {
      uVar2 = (**(code **)(*(int *)param_2 + 0x4c))(param_2,*(undefined4 *)(in_r5 + 8));
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        dVar3 = (double)(**(code **)(*(int *)param_2 + 0x2c))
                                  (param_2,*(undefined4 *)(in_r5 + 0x14),1);
        if (*(int *)(in_r5 + 0x10) == 2) {
          if (dVar3 < 0.0) {
            uVar2 = 1;
          }
        }
        else if (0.0 < dVar3) {
          uVar2 = 1;
        }
      }
    }
    else if (iVar1 < 4) {
      uVar2 = (**(code **)(*(int *)param_2 + 0x28))(param_2,*(uint *)(in_r5 + 0xc) & 0xff);
    }
  }
  return uVar2;
}


