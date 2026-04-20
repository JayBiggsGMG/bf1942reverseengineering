/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsEngine::getCurrentRatio
 * Entry: 0004ce64
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsEngine::getCurrentRatio() const */

double __thiscall dice::ref2::world::PhysicsEngine::getCurrentRatio(PhysicsEngine *this)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (**(code **)(*(int *)this + 0x10))();
  iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 8))(*(int **)(iVar4 + 0x4c),0x8c230);
  if (iVar4 != 0) {
    iVar4 = iVar4 + -0x1f0;
  }
  fVar2 = ((float)((double)CONCAT44(0x43300000,*(uint *)(this + 0xbc) ^ 0x80000000) -
                  4503601774854144.0) /
          (float)((double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0x3a0) ^ 0x80000000) -
                 4503601774854144.0)) * 100.0;
  uVar1 = (uint)fVar2;
  iVar3 = iVar4 + uVar1 * 4;
  fVar2 = fVar2 - (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0);
  return (double)((*(float *)(iVar4 + 0x3a4) * 3.5) /
                 ((1.0 - fVar2) * *(float *)(iVar3 + 0x3bc) + fVar2 * *(float *)(iVar3 + 0x3c0)));
}


