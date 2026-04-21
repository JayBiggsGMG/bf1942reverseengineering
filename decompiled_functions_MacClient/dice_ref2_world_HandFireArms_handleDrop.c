/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::handleDrop
 * Entry: 000f1008
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::handleDrop(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::HandFireArms::handleDrop
          (HandFireArms *this,IPlayer *param_1,IPlayerObject *param_2)

{
  float *pfVar1;
  int *piVar2;
  double dVar3;
  
  dVar3 = 0.0;
  pfVar1 = (float *)FireArms::timeToReloadFinished((FireArms *)this);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)FireArms::timeToFireFinished((FireArms *)this);
  if (0.0 < *pfVar1) {
    FireArms::fireFinished((FireArms *)this);
  }
  (**(code **)(*(int *)this + 0x178))(this,0xffffffffffffffff);
  if (param_2 == (IPlayerObject *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c49d);
  }
  (**(code **)(*piVar2 + 0x1c))(piVar2,this);
  return;
}


