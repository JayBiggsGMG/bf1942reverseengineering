/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsEngine::getCurrentDifferentialRPM
 * Entry: 0004cd0c
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsEngine::getCurrentDifferentialRPM(float) const */

double __thiscall
dice::ref2::world::PhysicsEngine::getCurrentDifferentialRPM(PhysicsEngine *this,float param_1)

{
  int iVar2;
  int *piVar3;
  ulonglong uVar1;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)param_1;
  iVar2 = (**(code **)(*(int *)this + 0x10))();
  piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 0x4c) + 8))(*(int **)(iVar2 + 0x4c),0x8c230);
  if (piVar3 != (int *)0x0) {
    piVar3 = piVar3 + -0x7c;
  }
  dVar5 = (double)*(float *)(this + 0xa0);
  uVar1 = (**(code **)(*piVar3 + 0xe4))();
  if ((uVar1 & 4) != 0) {
    if (0.0 <= dVar4) {
      if (0.0 < dVar4) {
        dVar5 = (double)(float)(dVar5 * -(double)(*(float *)(this + 0xb0) * 1.5 - 1.0));
        if (dVar5 < -1.0) {
          dVar5 = -1.0;
        }
        if (1.0 < dVar5) {
          dVar5 = 1.0;
        }
      }
    }
    else {
      dVar5 = (double)(float)(dVar5 * (double)(*(float *)(this + 0xb0) * 1.5 + 1.0));
      if (dVar5 < -1.0) {
        dVar5 = -1.0;
      }
      if (1.0 < dVar5) {
        dVar5 = 1.0;
      }
    }
  }
  return dVar5;
}


