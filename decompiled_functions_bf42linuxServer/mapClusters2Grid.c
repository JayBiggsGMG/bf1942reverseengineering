// Original: mapClusters2Grid
// Cleaned: mapClusters2Grid
// Address: 0x08382DA0


/* dice::ref2::geom::ToolUVCord::mapClusters2Grid() */

void __thiscall dice::ref2::geom::ToolUVCord::mapClusters2Grid(ToolUVCord *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int local_3c;
  
  uVar10 = *(int *)(this + 0xc) * *(int *)(this + 0xc);
  pvVar5 = operator_new__(uVar10);
  iVar8 = 0;
  *(void **)(this + 4) = pvVar5;
  if (0 < (int)uVar10) {
    do {
      *(undefined1 *)(iVar8 + *(int *)(this + 4)) = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar10);
  }
  *(undefined4 *)(this + 0x30) = **(undefined4 **)(this + 0x2c);
  iVar8 = *(int *)(this + 0x30);
  if (iVar8 != *(int *)(this + 0x2c)) {
    do {
      iVar9 = *(int *)(iVar8 + 8);
      fVar2 = *(float *)(iVar9 + 0x18) - *(float *)(iVar9 + 0x10);
      if (fVar2 <= *(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 0xc)) {
        iVar8 = *(int *)(iVar8 + 8);
        *(float *)(iVar8 + 8) = *(float *)(iVar8 + 0x14) - *(float *)(iVar8 + 0xc);
      }
      else {
        *(float *)(iVar9 + 8) = fVar2;
      }
      *(undefined4 *)(this + 0x30) = **(undefined4 **)(this + 0x30);
      iVar8 = *(int *)(this + 0x30);
    } while (iVar8 != *(int *)(this + 0x2c));
  }
  std::list<dice::ref2::geom::Cluster*,std::allocator<dice::ref2::geom::Cluster*>>::sort
            ((list<dice::ref2::geom::Cluster*,std::allocator<dice::ref2::geom::Cluster*>> *)
             (this + 0x2c));
  iVar8 = **(int **)(this + 0x2c);
  *(int *)(this + 0x30) = iVar8;
  iVar9 = *(int *)(this + 0xc);
  fVar2 = 1.0 / *(float *)(*(int *)(iVar8 + 8) + 8);
  local_3c = 0;
  fVar3 = fVar2 / (float)iVar9;
  puVar6 = *(undefined4 **)(this + 0x2c);
  *(undefined4 *)(this + 0x30) = **(undefined4 **)(this + 0x2c);
  puVar7 = *(undefined4 **)(this + 0x30);
  if (puVar7 != puVar6) {
    while( true ) {
      iVar1 = puVar7[2];
      iVar8 = (int)ROUND((*(float *)(iVar1 + 0x14) - *(float *)(iVar1 + 0xc)) * fVar2 * (float)iVar9
                        );
      *(int *)(iVar1 + 0x24) = iVar8;
      if (iVar8 < 1) {
        *(undefined4 *)(*(int *)(*(int *)(this + 0x30) + 8) + 0x24) = 1;
      }
      iVar9 = *(int *)(*(int *)(this + 0x30) + 8);
      iVar8 = (int)ROUND((*(float *)(iVar9 + 0x18) - *(float *)(iVar9 + 0x10)) * fVar2 *
                         (float)*(int *)(this + 0xc));
      *(int *)(iVar9 + 0x28) = iVar8;
      if (iVar8 < 1) {
        *(undefined4 *)(*(int *)(*(int *)(this + 0x30) + 8) + 0x28) = 1;
      }
      iVar8 = (*(undefined4 **)(this + 0x30))[2];
      local_3c = local_3c + *(int *)(iVar8 + 0x28) * *(int *)(iVar8 + 0x24);
      if (local_3c < (int)uVar10) {
        puVar6 = *(undefined4 **)(this + 0x2c);
        *(undefined4 *)(this + 0x30) = **(undefined4 **)(this + 0x30);
      }
      else {
        puVar6 = *(undefined4 **)(this + 0x2c);
        *(undefined4 *)(this + 0x30) = *puVar6;
        fVar2 = fVar2 - fVar3;
        local_3c = 0;
      }
      puVar7 = *(undefined4 **)(this + 0x30);
      if (puVar7 == puVar6) break;
      iVar9 = *(int *)(this + 0xc);
    }
  }
  local_3c = 0;
  *(undefined4 *)(this + 0x30) = *puVar6;
  puVar6 = *(undefined4 **)(this + 0x30);
  if (puVar6 != *(undefined4 **)(this + 0x2c)) {
    do {
      iVar9 = puVar6[2];
      iVar8 = (int)ROUND((*(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 0xc)) * fVar2 *
                         (float)*(int *)(this + 0xc));
      *(int *)(iVar9 + 0x24) = iVar8;
      if (iVar8 < 1) {
        *(undefined4 *)(*(int *)(*(int *)(this + 0x30) + 8) + 0x24) = 1;
      }
      iVar9 = *(int *)(*(int *)(this + 0x30) + 8);
      iVar8 = (int)ROUND((*(float *)(iVar9 + 0x18) - *(float *)(iVar9 + 0x10)) * fVar2 *
                         (float)*(int *)(this + 0xc));
      *(int *)(iVar9 + 0x28) = iVar8;
      if (iVar8 < 1) {
        *(undefined4 *)(*(int *)(*(int *)(this + 0x30) + 8) + 0x28) = 1;
      }
      local_3c = local_3c +
                 *(int *)(*(int *)(*(int *)(this + 0x30) + 8) + 0x28) *
                 *(int *)(*(int *)(*(int *)(this + 0x30) + 8) + 0x24);
      if ((local_3c < (int)uVar10) && (cVar4 = clusterToTexture(this), cVar4 != '\0')) {
        puVar7 = *(undefined4 **)(this + 0x2c);
        *(undefined4 *)(this + 0x30) = **(undefined4 **)(this + 0x30);
      }
      else {
        puVar7 = *(undefined4 **)(this + 0x2c);
        iVar8 = 0;
        *(undefined4 *)(this + 0x30) = *puVar7;
        local_3c = 0;
        if (0 < (int)uVar10) {
          do {
            *(undefined1 *)(iVar8 + *(int *)(this + 4)) = 0;
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)uVar10);
          puVar7 = *(undefined4 **)(this + 0x2c);
        }
        fVar2 = fVar2 - fVar3;
      }
      puVar6 = *(undefined4 **)(this + 0x30);
    } while (puVar6 != puVar7);
  }
  operator_delete(*(void **)(this + 4));
  return;
}

