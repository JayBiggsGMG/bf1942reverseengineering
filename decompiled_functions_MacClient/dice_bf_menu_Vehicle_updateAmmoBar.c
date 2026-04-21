/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::updateAmmoBar
 * Entry: 0046b2dc
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::updateAmmoBar(dice::ref2::world::FireArms*, float, float, float, float,
   int) */

void dice::bf::menu::Vehicle::updateAmmoBar
               (FireArms *param_1,float param_2,float param_3,float param_4,float param_5,
               int param_6)

{
  float fVar1;
  int in_r9;
  double dVar2;
  double dVar3;
  int iStack0000001c;
  float fStack00000028;
  float fStack0000002c;
  
  dVar3 = (double)param_3;
  dVar2 = (double)param_2;
  iStack0000001c = param_6;
  fStack00000028 = param_4;
  fStack0000002c = param_5;
  OverHeatRecover::setOverHeatData(*(OverHeatRecover **)(param_1 + 0x10),(FireArms *)param_6);
  if (dVar2 <= 0.10000000149011612) {
    if (dVar3 <= 0.10000000149011612) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = (float)(dVar3 / (double)fStack0000002c);
    }
  }
  else {
    fVar1 = (float)(dVar2 / (double)fStack00000028);
  }
  if (in_r9 == 1) {
    *(float *)(*(int *)(param_1 + 0x14) + 8) = 1.0 - fVar1;
  }
  else if (in_r9 == 2) {
    *(float *)(*(int *)(param_1 + 0x14) + 0xc) = 1.0 - fVar1;
  }
  return;
}


