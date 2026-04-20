/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundle::init
 * Entry: 000879b0
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundle::init() */

void __thiscall dice::ref2::world::EffectBundle::init(EffectBundle *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  
  SimpleObject::init((SimpleObject *)this);
  iVar1 = *(int *)(this + 0x4c);
  if ((*(float *)(this + 0x110) < 0.0) && (*(int *)(this + 0x50) == 0)) {
    *(float *)(this + 0x110) = 0.5;
    (**(code **)(*(int *)this + 0x24))(this,0,1);
    (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  }
  dVar5 = -1.0;
  for (piVar2 = (int *)(**(code **)(*(int *)this + 0x74))(this); piVar2 != (int *)0x0;
      piVar2 = (int *)(**(code **)(*piVar2 + 0x74))(piVar2)) {
    iVar3 = (**(code **)(*(int *)piVar2[0x13] + 0xc))();
    if (iVar3 == 0x9475) {
      iVar3 = piVar2[0x13];
      if (*(char *)(iVar3 + 0x17c) != '\0') {
        (**(code **)(*(int *)this + 0x94))(this,0,0);
      }
      dVar4 = (double)*(float *)(iVar3 + 0x188);
      if (dVar5 < dVar4) {
        dVar5 = dVar4;
      }
    }
  }
  if (0.0 <= dVar5) {
    *(float *)(iVar1 + 0x1ac) = (float)dVar5;
  }
  return;
}


