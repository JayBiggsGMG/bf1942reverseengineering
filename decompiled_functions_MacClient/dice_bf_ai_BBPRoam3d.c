/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPRoam3d::BBPRoam3d
 * Entry: 006ac46c
 * Naming: semantic
 */


/* dice::bf::ai::BBPRoam3d::BBPRoam3d(int) */

void __thiscall dice::bf::ai::BBPRoam3d::BBPRoam3d(BBPRoam3d *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  
  BBPRoam::BBPRoam((BBPRoam *)this);
  *(undefined ***)this = &PTR_createPlan_00943bf8;
  *(int *)(this + 8) = param_1;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  *(void **)(this + 0x10) = pvVar2;
  return;
}


