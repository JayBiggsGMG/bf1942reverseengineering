// Original: BBPRoam3d
// Cleaned: BBPRoam3d
// Address: 0x085CA100


/* dice::bf::ai::BBPRoam3d::BBPRoam3d(int) */

void __thiscall dice::bf::ai::BBPRoam3d::BBPRoam3d(BBPRoam3d *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  
  BBPRoam::BBPRoam((BBPRoam *)this);
  *(int *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_createPlan_0870e388;
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar2 = operator_new__(iVar1 << 2);
  *(void **)(this + 0x10) = pvVar2;
  return;
}

