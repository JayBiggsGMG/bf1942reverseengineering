/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::updateObject
 * Entry: 001a8d14
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::updateObject(unsigned int, dice::ref2::Vec3 const&, float) */

undefined8 __thiscall
dice::ref2::world::QuadTreeCuller::updateObject
          (QuadTreeCuller *this,uint param_1,Vec3 *param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar6;
  undefined8 uVar5;
  double dVar7;
  
  dVar7 = (double)param_3;
  piVar1 = *(int **)(param_1 + 0xc);
  iVar6 = (**(code **)(*piVar1 + 0x38))(piVar1);
  fVar2 = *(float *)(param_1 + 4) - *(float *)(iVar6 + 0x34);
  fVar3 = *(float *)param_1 - *(float *)(iVar6 + 0x30);
  fVar4 = *(float *)(param_1 + 8) - *(float *)(iVar6 + 0x38);
  if (1.0 <= fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) {
    if (dVar7 < 0.0) {
      dVar7 = (double)(**(code **)(*piVar1 + 0x40))(piVar1);
    }
    (**(code **)(*(int *)this + 0x18))(this,param_1);
    uVar5 = (**(code **)(*(int *)this + 0x10))(dVar7,this,param_2);
  }
  else {
    uVar5 = 0xffffffffffffffff;
  }
  return uVar5;
}


