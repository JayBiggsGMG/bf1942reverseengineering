/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::enable
 * Entry: 000f10e4
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::enable() */

undefined8 __thiscall dice::ref2::world::HandFireArms::enable(HandFireArms *this)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  double dVar6;
  
  if (this[0x2c0] == (HandFireArms)0x0) {
    iVar1 = *(int *)(this + 0x4c);
    if ((*(char *)(iVar1 + 0x408) == '\0') ||
       (iVar3 = (**(code **)(*(int *)this + 0x138))(), iVar3 != 0)) {
      if (*(char *)(iVar1 + 0x2d9) != '\0') {
        this[0x215] = (HandFireArms)0x1;
        *(undefined4 *)(this + 0x210) = *(undefined4 *)(this + 0x208);
      }
      if (*(char *)(iVar1 + 0x2d8) != '\0') {
        this[0x214] = (HandFireArms)0x1;
        *(undefined4 *)(this + 0x20c) = *(undefined4 *)(this + 0x208);
      }
      if (*(char *)(iVar1 + 0x3db) != '\0') {
        *(float *)(this + 0x240) = 0.0;
      }
      this[0x2c0] = (HandFireArms)0x1;
      this[0x22c] = (HandFireArms)0x0;
      this[0x29c] = (HandFireArms)0x0;
      if (0.0 < *(float *)(this + 0x200)) {
        *(float *)(this + 0x200) = 0.0;
        iVar3 = (**(code **)(*(int *)this + 0x74))(this);
        if (iVar3 != 0) {
          piVar4 = (int *)(**(code **)(*(int *)this + 0x74))(this);
          (**(code **)(*piVar4 + 0x24))(piVar4,0,1);
        }
      }
      *(undefined4 *)(this + 0x1fc) = *(undefined4 *)(iVar1 + 0x22c);
      this[0x22e] = (HandFireArms)0x1;
      (**(code **)(*(int *)this + 0x24))(this,0,0x1001);
      *(float *)(this + 0x218) = 0.0;
      if (*(int *)(iVar1 + 0x2a8) == 1) {
        dVar6 = (double)io::System::getExactTime();
        dVar6 = (double)(float)(dVar6 - (double)*(float *)(this + 0x2d0));
        puVar5 = (undefined4 *)FireArms::mags((FireArms *)this);
        *(int *)*puVar5 =
             *(int *)*puVar5 +
             (int)(_g_simulationFps * (float)((double)*(float *)(iVar1 + 0x2b4) * dVar6));
        puVar5 = (undefined4 *)FireArms::mags((FireArms *)this);
        if (*(int *)(iVar1 + 0x2a0) < *(int *)*puVar5) {
          puVar5 = (undefined4 *)FireArms::mags((FireArms *)this);
          *(undefined4 *)*puVar5 = *(undefined4 *)(iVar1 + 0x2a0);
        }
      }
      this[0x204] = (HandFireArms)0x1;
      (**(code **)(*objectManager + 200))(0x3fb99999a0000000,objectManager,this,0x16);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


