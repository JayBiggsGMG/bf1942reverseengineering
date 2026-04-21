// Original: BBPRoam
// Cleaned: BBPRoam
// Address: 0x085C9B20


/* dice::bf::ai::BBPRoam::BBPRoam() */

void __thiscall dice::bf::ai::BBPRoam::BBPRoam(BBPRoam *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  
  BBPPattern::BBPPattern((BBPPattern *)this);
  piVar1 = IAISettings::instance;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870e308;
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  pvVar3 = operator_new__(iVar2 * 0xc);
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != -1);
  *(void **)(this + 0xc) = pvVar3;
  return;
}

