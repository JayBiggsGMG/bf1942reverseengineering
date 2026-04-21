/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBIdle::calculateUrgency
 * Entry: 006cdd64
 * Naming: semantic
 */


/* dice::bf::ai::BBIdle::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

double dice::bf::ai::BBIdle::calculateUrgency(double param_1_00,int param_1,Bot *param_3)

{
  BBPIdle2d *this;
  int iVar1;
  
  this = *(BBPIdle2d **)(param_1 + 0xc);
  iVar1 = (**(code **)(*(int *)this + 0x18))(this);
  if (iVar1 == 1) {
    BBPIdle2d::init(this,param_3);
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x18))(this);
    if (iVar1 == 2) {
      BBPIdle3d::init(50.0,(Bot *)this);
    }
    else {
      iVar1 = (**(code **)(*(int *)this + 0x18))(this);
      if (iVar1 == 3) {
        BBPIdleInfantery::init((BBPIdleInfantery *)this,param_3);
      }
    }
  }
  iVar1 = (**(code **)(*(int *)param_3 + 0xe0))(param_3);
  *(float *)(*(int *)(param_1 + 0x1c) + iVar1 * 4) = (float)param_1_00;
  return param_1_00;
}


