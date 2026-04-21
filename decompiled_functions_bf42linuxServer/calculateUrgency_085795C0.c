// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x085795C0


/* dice::bf::ai::BBIdle::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBIdle::calculateUrgency(BBIdle *this,Bot *param_1,bool param_2,float param_3)

{
  BBPIdleInfantery *this_00;
  int iVar1;
  
  this_00 = *(BBPIdleInfantery **)(this + 0xc);
  iVar1 = (**(code **)(*(int *)this_00 + 0x18))(this_00);
  if (iVar1 == 1) {
    BBPIdle2d::init((BBPIdle2d *)this_00,(EVP_PKEY_CTX *)param_1);
  }
  else {
    iVar1 = (**(code **)(*(int *)this_00 + 0x18))(this_00);
    if (iVar1 == 2) {
      BBPIdle3d::init((BBPIdle3d *)this_00,(EVP_PKEY_CTX *)0x42480000);
    }
    else {
      iVar1 = (**(code **)(*(int *)this_00 + 0x18))(this_00);
      if (iVar1 == 3) {
        BBPIdleInfantery::init(this_00,(EVP_PKEY_CTX *)param_1);
      }
    }
  }
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(float *)(*(int *)(this + 0x14) + iVar1 * 4) = param_3;
  return (longdouble)param_3;
}

