/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::SpinWheel
 * Entry: 0003d53c
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::SpinWheel(float) */

void __thiscall dice::ref2::world::ResponsePhysics::SpinWheel(ResponsePhysics *this,float param_1)

{
  IObject *pIVar1;
  float fVar2;
  ulonglong uVar3;
  int *piVar4;
  int iVar5;
  Mat4 *pMVar6;
  double dVar7;
  double dVar8;
  Mat4 aMStack_60 [96];
  
  dVar8 = (double)param_1;
  uVar3 = (**(code **)(*(int *)this + 0x6c))();
  if ((((uVar3 & 4) != 0) || (uVar3 = (**(code **)(*(int *)this + 0x6c))(this), (uVar3 & 2) != 0))
     && (piVar4 = (int *)(**(code **)(**(int **)(this + 0x10) + 0x20))
                                   (*(int **)(this + 0x10),0x492fe0fe,0x492fe0fe),
        piVar4 != (int *)0x0)) {
    if ((10000.0 < dVar8) || (dVar8 < -10000.0)) {
      dVar8 = 0.0;
    }
    iVar5 = (**(code **)(*piVar4 + 0x1c))();
    dVar7 = (double)((*(float *)(iVar5 + 0x10) - *(float *)(iVar5 + 4)) * 0.5);
    if (dVar7 < 0.05000000074505806) {
      dVar7 = 0.05000000074505806;
    }
    fVar2 = *(float *)(this + 0xc0) + (float)(dVar8 / dVar7);
    *(float *)(this + 0xc0) = fVar2;
    if (360.0 < fVar2) {
      *(float *)(this + 0xc0) = *(float *)(this + 0xc0) - 360.0;
    }
    if (*(float *)(this + 0xc0) < -360.0) {
      *(float *)(this + 0xc0) = *(float *)(this + 0xc0) + 360.0;
    }
    pIVar1 = *(IObject **)(this + 0x10);
    dVar8 = (double)*(float *)(this + 0xc0);
    pMVar6 = (Mat4 *)getTransformation(pIVar1);
    Mat4::Mat4(aMStack_60,pMVar6);
    pitch<float>(dVar8,aMStack_60);
    world::setTransformation(pIVar1,aMStack_60);
  }
  return;
}


