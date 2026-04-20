/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::handleFrameUpdate
 * Entry: 000e6484
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::handleFrameUpdate(float) */

void __thiscall dice::ref2::world::FireArms::handleFrameUpdate(FireArms *this,float param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)param_1;
  if (*(float *)(this + 0x1d8) == -1.0) {
    (**(code **)(*(int *)this + 0x24))(this,0,0x4000);
  }
  else {
    dVar1 = (double)(**(code **)(*rend::renderView + 0x18))();
    dVar4 = (double)*(float *)(this + 0x1d8);
    dVar2 = (double)_fabs((double)(float)(dVar1 - dVar4));
    if ((float)dVar2 <= 0.001) {
      *(float *)(this + 0x1d8) = -1.0;
      dVar3 = dVar4;
    }
    else if (dVar4 <= dVar1) {
      dVar3 = (double)(float)(dVar1 - (double)(float)(dVar3 * 5.0));
      if (dVar3 < dVar4) {
        dVar3 = dVar4;
      }
    }
    else {
      dVar3 = (double)(float)(dVar1 + (double)(float)(dVar3 * 5.0));
      if (dVar4 < dVar3) {
        dVar3 = dVar4;
      }
    }
    (**(code **)(*rend::renderView + 0x14))(dVar3);
  }
  return;
}


