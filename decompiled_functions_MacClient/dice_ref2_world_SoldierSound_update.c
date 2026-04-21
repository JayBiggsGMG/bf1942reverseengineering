/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoldierSound::update
 * Entry: 00060fa4
 * Naming: semantic
 */


/* dice::ref2::world::SoldierSound::update(float, dice::ref2::world::ISoundObject*,
   dice::ref2::world::SoldierSoundTrigger) */

void dice::ref2::world::SoldierSound::update
               (double param_1,SoldierSound *param_2,undefined8 param_3,int *param_4,uint param_5)

{
  char cVar2;
  int *piVar1;
  uint uStack00000024;
  
  uStack00000024 = param_5;
  updateTimers(param_2,(float)param_1);
  cVar2 = triggerSound(param_2,(SoldierSoundTrigger *)&stack0x00000024);
  if (cVar2 != '\0') {
    if (uStack00000024 != 0x11) {
      piVar1 = (int *)(**(code **)(*param_4 + 0x10))(param_4,0x10);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
    }
    piVar1 = (int *)(**(code **)(*param_4 + 0x10))(param_4,(ulonglong)uStack00000024 - 1);
    if (piVar1 != (int *)0x0) {
      if ((((uStack00000024 == 1) || (uStack00000024 == 2)) || (uStack00000024 == 3)) ||
         (uStack00000024 == 5)) {
        (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(param_2 + 0x4c));
        (**(code **)(*piVar1 + 0xc))(piVar1,8);
        (**(code **)(*piVar1 + 0xc))(piVar1,9);
      }
      else if (uStack00000024 == 0x17) {
        (**(code **)(*piVar1 + 0xc))(piVar1,0);
        (**(code **)(*piVar1 + 0xc))(piVar1,8);
        (**(code **)(*piVar1 + 0xc))(piVar1,9);
      }
      else {
        (**(code **)(*piVar1 + 0x10))();
      }
    }
  }
  return;
}


