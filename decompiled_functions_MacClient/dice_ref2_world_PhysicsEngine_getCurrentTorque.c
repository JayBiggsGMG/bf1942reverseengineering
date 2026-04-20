/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsEngine::getCurrentTorque
 * Entry: 0004cf7c
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsEngine::getCurrentTorque() const */

double __thiscall dice::ref2::world::PhysicsEngine::getCurrentTorque(PhysicsEngine *this)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  
  iVar4 = (**(code **)(*(int *)this + 0x10))();
  iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 8))(*(int **)(iVar4 + 0x4c),0x8c230);
  if (iVar4 != 0) {
    iVar4 = iVar4 + -0x1f0;
  }
  dVar5 = (double)_fabs((double)*(float *)(this + 0xa0));
  fVar2 = (float)dVar5;
  if (1.0 < (float)dVar5) {
    fVar2 = 1.0;
  }
  uVar1 = (uint)(fVar2 * 100.0);
  iVar3 = iVar4 + uVar1 * 4;
  fVar2 = fVar2 * 100.0 -
          (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0);
  return (double)(*(float *)(iVar4 + 0x3a8) *
                 ((1.0 - fVar2) * *(float *)(iVar3 + 0x1fc) + fVar2 * *(float *)(iVar3 + 0x200)));
}


