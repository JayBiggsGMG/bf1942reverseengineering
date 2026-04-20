/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::drawTree
 * Entry: 00337838
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::drawTree(dice::ref2::geom::ITreeMesh*,
   dice::ref2::rend::IRenderView*, dice::ref2::geom::IRenderContext*) */

void __thiscall
dice::ref2::geom::TreeRenderer::drawTree
          (TreeRenderer *this,ITreeMesh *param_1,IRenderView *param_2,IRenderContext *param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int *piVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  uint local_90;
  uint local_8c;
  ITreeMesh *local_88 [2];
  ITreeMesh *local_80;
  undefined1 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  longlong local_60;
  
  uVar8 = (ulonglong)(int)param_3;
  uVar7 = (ulonglong)(int)param_2;
  iVar4 = FUN_007a44c8(this);
  if (*(char *)(iVar4 + 0x55) != '\0') {
    piVar9 = (int *)uVar7;
    if (((ulonglong)*(uint *)(iVar4 + 0x4c) != (uVar7 & 0xffffffff)) ||
       ((ulonglong)*(uint *)(iVar4 + 0x50) != (uVar8 & 0xffffffff))) {
      flush();
      *(int **)(iVar4 + 0x4c) = piVar9;
      *(int *)(iVar4 + 0x50) = (int)uVar8;
    }
    dVar12 = 0.0;
    dVar13 = 1.0;
    bVar3 = true;
    bVar2 = false;
    dVar10 = dVar12;
    local_88[0] = param_1;
    if (*(char *)(*(int *)(param_1 + 0x18) + 0xdc) != '\0') {
      dVar14 = (double)(*(float *)(param_1 + 0x94) *
                       *(float *)(*(int *)(param_1 + 0x18) + 0xd8) * *(float *)(iVar4 + 100));
      dVar15 = (double)(float)(dVar14 * (double)*(float *)(iVar4 + 0x68));
      if (dVar14 == 0.0) {
        bVar3 = false;
        bVar2 = true;
        dVar10 = dVar13;
        dVar13 = dVar12;
      }
      else {
        iVar5 = (**(code **)(*piVar9 + 0x5c))(uVar7);
        iVar1 = *(int *)(local_88[0] + 0x9c);
        local_78 = *(float *)(iVar1 + 0x30) - *(float *)(iVar5 + 0x30);
        local_70 = *(float *)(iVar1 + 0x38) - *(float *)(iVar5 + 0x38);
        local_68 = *(float *)(iVar1 + 0x34) - *(float *)(iVar5 + 0x34);
        local_74 = 0.0;
        local_6c = local_78;
        local_64 = local_70;
        dVar10 = (double)_sqrt((double)(local_70 * local_70 + local_78 * local_78 + 0.0));
        dVar11 = (double)(float)dVar10;
        dVar10 = (double)(**(code **)(*piVar9 + 0x18))(uVar7);
        dVar11 = (double)(float)(dVar11 * dVar10);
        dVar10 = dVar12;
        if ((double)(float)(dVar14 - dVar15) <= dVar11) {
          bVar2 = true;
          dVar12 = (double)(float)((double)(float)(dVar11 - (double)(float)(dVar14 - dVar15)) /
                                  dVar15);
          dVar10 = 1.0;
          if (dVar12 < 1.0) {
            dVar10 = dVar12;
          }
          if (dVar10 < 0.0) {
            dVar10 = 0.0;
          }
          cVar6 = (**(code **)(*treeRenderer + 0x88))();
          if (cVar6 == '\0') {
            if (dVar11 < dVar14) {
              dVar13 = (double)_pow(dVar10,3.0);
              dVar13 = (double)(1.0 - (float)dVar13);
            }
            else {
              bVar3 = false;
            }
          }
          else if (dVar11 < dVar14) {
            dVar13 = 1000.0;
            dVar10 = (double)(float)(dVar10 * 0.5 * 3.1415927410125732);
            if ((dVar10 <= 1000.0) && (dVar13 = dVar10, dVar10 < -1000.0)) {
              dVar13 = -1000.0;
            }
            dVar10 = 1000.0;
            if ((dVar13 <= 1000.0) && (dVar10 = dVar13, dVar13 < -1000.0)) {
              dVar10 = -1000.0;
            }
            dVar10 = (double)_sin(dVar10);
            dVar10 = (double)(float)dVar10;
            dVar12 = 1000.0;
            if ((dVar13 <= 1000.0) && (dVar12 = dVar13, dVar13 < -1000.0)) {
              dVar12 = -1000.0;
            }
            dVar13 = (double)_cos(dVar12);
            dVar13 = (double)(float)dVar13;
          }
          else {
            dVar12 = 1000.0;
            bVar3 = false;
            dVar10 = dVar10 * 0.5 * 3.1415927410125732;
            if ((dVar10 <= 1000.0) && (dVar12 = dVar10, dVar10 < -1000.0)) {
              dVar12 = -1000.0;
            }
            dVar10 = (double)_sin(dVar12);
            dVar10 = (double)(float)dVar10;
          }
        }
      }
    }
    if ((bVar2) && (*(int *)(*(int *)(local_88[0] + 0x18) + 0x174) != 0)) {
      local_80 = local_88[0];
      local_90 = local_90 & 0xffffff;
      local_60 = (longlong)(int)(dVar10 * 255.0);
      local_7c = (undefined1)(int)(dVar10 * 255.0);
      std::
      __vec_deleter<dice::ref2::geom::TreeRenderer::Billboard,std::allocator<dice::ref2::geom::TreeRenderer::Billboard>>
      ::push_back(iVar4 + 0x34,&local_80,local_90);
    }
    if (bVar3) {
      local_60 = (longlong)(int)(dVar13 * 255.0);
      local_88[0][0x167] = SUB41((int)(dVar13 * 255.0),0);
      local_8c = local_8c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (iVar4 + 0x40,local_88,local_8c);
    }
  }
  FUN_007a4514();
  return;
}


