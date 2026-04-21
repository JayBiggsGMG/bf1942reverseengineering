// Original: getResistanceForMaterial
// Cleaned: getResistanceForMaterial
// Address: 0x0817C2A0


/* dice::ref2::world::MaterialManager::getResistanceForMaterial(unsigned int) */

longdouble __thiscall
dice::ref2::world::MaterialManager::getResistanceForMaterial(MaterialManager *this,uint param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = (**(code **)(*(int *)this + 0x14))(this,param_1);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*(int *)this + 0x14))(this,0,extraout_ECX,extraout_ECX);
    if (iVar1 == 0) {
      return (longdouble)1;
    }
  }
  return (longdouble)*(float *)(iVar1 + 0x14);
}

