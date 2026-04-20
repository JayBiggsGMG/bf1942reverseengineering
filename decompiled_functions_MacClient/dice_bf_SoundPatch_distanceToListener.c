/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::distanceToListener
 * Entry: 003ccad0
 * Naming: semantic
 */


/* dice::bf::SoundPatch::distanceToListener(unsigned int) */

double __thiscall dice::bf::SoundPatch::distanceToListener(SoundPatch *this,uint param_1)

{
  double dVar1;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(*(int *)(this + 0x20) + param_1 * 4) == 0) {
    dVar1 = 0.0;
  }
  else if (mills::IListener3d::m_listener == (int *)0x0) {
    dVar1 = 0.0;
  }
  else {
    local_40 = 0.0;
    local_3c = 0.0;
    local_38 = 0.0;
    (**(code **)(*(int *)this + 0x38))(this,param_1,&local_40);
    (**(code **)(*mills::IListener3d::m_listener + 0x2c))(&local_1c);
    local_30 = local_3c - local_18;
    local_34 = local_40 - local_1c;
    local_2c = local_38 - local_14;
    local_28 = local_34;
    local_24 = local_30;
    local_20 = local_2c;
    dVar1 = (double)_sqrt((double)(local_2c * local_2c + local_34 * local_34 + local_30 * local_30))
    ;
    dVar1 = (double)(float)dVar1;
  }
  return dVar1;
}


