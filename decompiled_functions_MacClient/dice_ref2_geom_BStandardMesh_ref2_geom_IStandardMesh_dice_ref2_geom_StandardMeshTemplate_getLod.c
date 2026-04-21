/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::getLod
 * Entry: 00871ce8
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::getLod(dice::ref2::rend::IRenderView*, float*) */

ulonglong __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::getLod
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
           *this,IRenderView *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ulonglong uVar5;
  int iVar6;
  char cVar7;
  longlong lVar8;
  int *piVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  uVar5 = (ulonglong)*(uint *)(this + 0x134);
  if (*(uint *)(this + 0x134) == 0xffffffff) {
    if (*(float *)(this + 0xf0) == -1.0) {
      iVar6 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
      iVar1 = *(int *)(this + 0xa8);
      fVar2 = *(float *)(iVar1 + 0x34) - *(float *)(iVar6 + 0x34);
      fVar3 = *(float *)(iVar1 + 0x30) - *(float *)(iVar6 + 0x30);
      fVar4 = *(float *)(iVar1 + 0x38) - *(float *)(iVar6 + 0x38);
      fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
      *param_2 = fVar2;
      fVar2 = fVar2 / *(float *)(this + 0x60);
      *param_2 = fVar2;
      *param_2 = -(*(float *)(this + 0x4c) * *(float *)(this + 0x4c) - fVar2);
      dVar10 = (double)(**(code **)(*(int *)param_1 + 0x20))(param_1);
      dVar12 = 1.0;
      cVar7 = (**(code **)(**(int **)(this + 0x24) + 0xc0))();
      if ((cVar7 == '\0') &&
         (dVar11 = (double)(**(code **)(*rend::renderer + 0x19c))(),
         (double)*(float *)(this + 0x4c) < dVar11)) {
        dVar12 = (double)(**(code **)(*rend::renderer + 0x1a4))();
        dVar12 = (double)(*(float *)(this + 0x4c) /
                         (float)((double)*(float *)(*(int *)(this + 0x24) + 0xf0) * dVar12));
      }
      piVar9 = *(int **)(this + 0x24);
      uVar5 = (ulonglong)(uint)piVar9[0x22] - 1;
      lVar8 = (uVar5 & 0x3fffffff) << 2;
      for (; -1 < (int)uVar5; uVar5 = uVar5 - 1) {
        piVar9 = *(int **)(this + 0x24);
        dVar13 = (double)*(float *)((int)piVar9 + (int)lVar8 + 0xac);
        dVar11 = (double)(**(code **)(*rend::renderer + 0x18c))();
        if ((float)(dVar13 * dVar13) * (float)(dVar10 * (double)(float)(dVar12 * dVar11)) < *param_2
           ) break;
        lVar8 = lVar8 + -4;
      }
      if ((int)uVar5 < 0) {
        uVar5 = 0;
      }
      cVar7 = (**(code **)(*piVar9 + 0xc0))(piVar9);
      if (((cVar7 == '\0') &&
          (dVar11 = (double)(**(code **)(*rend::renderer + 0x19c))(),
          (double)*(float *)(this + 0x4c) < dVar11)) &&
         ((uVar5 & 0xffffffff) == (ulonglong)(*(int *)(*(int *)(this + 0x24) + 0x88) - 1))) {
        dVar13 = (double)*(float *)(*(int *)(this + 0x24) + (int)((uVar5 & 0xffffffff) << 2) + 0xac)
        ;
        dVar11 = (double)(**(code **)(*rend::renderer + 0x18c))();
        if ((float)(dVar13 * dVar13 + 2500.0) * (float)(dVar10 * (double)(float)(dVar12 * dVar11)) <
            *param_2) {
          uVar5 = 0xffffffffffffffff;
        }
      }
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}


