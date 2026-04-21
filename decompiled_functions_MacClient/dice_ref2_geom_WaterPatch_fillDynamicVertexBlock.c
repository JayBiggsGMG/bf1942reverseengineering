/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::WaterPatch::fillDynamicVertexBlock
 * Entry: 002f3050
 * Naming: semantic
 */


/* dice::ref2::geom::WaterPatch::fillDynamicVertexBlock(float, float, unsigned int&) */

void __thiscall
dice::ref2::geom::WaterPatch::fillDynamicVertexBlock
          (WaterPatch *this,float param_1,float param_2,uint *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int *in_r6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double extraout_f1;
  double dVar12;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  int iStack_34;
  
  dVar12 = (double)param_1;
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  if (DAT_0091ea0c != '\0') {
    *in_r6 = 0;
    if (this[0x78] == (WaterPatch)0x0) {
      local_7c = 0;
      do {
        cVar6 = (**(code **)(**(int **)(this + 0x44) + 0xc))
                          (dVar12,*(int **)(this + 0x44),&local_7c,0,
                           "ks/FindByContent.framework/Versions/A/FindByContent");
        dVar12 = extraout_f1;
      } while (cVar6 == '\0');
      dVar12 = 1.0;
      uVar4 = 0;
      do {
        uStack_3c = uVar4;
        lVar7 = 0x11;
        fVar1 = (float)((double)CONCAT44(local_40,uStack_3c) - 4503599627370496.0);
        local_5c = fVar1 * 16.0;
        iVar5 = 0;
        do {
          iStack_34 = iVar5;
          fVar2 = (float)((double)CONCAT44(local_38,iStack_34) - 4503599627370496.0);
          local_60 = 0.0;
          local_64 = fVar2 * 16.0;
          pfVar3 = (float *)(*in_r6 * 0x20 + local_7c);
          *pfVar3 = local_64;
          pfVar3[1] = 0.0;
          pfVar3[2] = local_5c;
          iVar5 = local_7c + *in_r6 * 0x20;
          *(float *)(iVar5 + 0x18) = fVar2;
          *(float *)(iVar5 + 0x1c) = fVar1;
          iVar5 = local_7c + *in_r6 * 0x20;
          *(float *)(iVar5 + 0xc) = 0.0;
          *(float *)(iVar5 + 0x10) = 1.0;
          *(float *)(iVar5 + 0x14) = 0.0;
          *in_r6 = *in_r6 + 1;
          lVar7 = lVar7 + -1;
          iVar5 = iStack_34 + 1;
        } while (lVar7 != 0);
        uVar4 = uStack_3c + 1;
      } while (uStack_3c + 1 < 0x11);
      (**(code **)(**(int **)(this + 0x44) + 0x10))(*(int **)(this + 0x44),1);
    }
    else {
      dVar10 = (double)(**(code **)(**(int **)(*(int *)(this + 0x38) + 8) + 0x54))
                                 (dVar12,(double)param_2,*(int **)(*(int *)(this + 0x38) + 8),
                                  param_3);
      dVar11 = (double)(**(code **)(**(int **)(*(int *)(this + 0x38) + 8) + 100))();
      local_80 = 0;
      do {
        cVar6 = (**(code **)(**(int **)(this + 0x44) + 0xc))
                          (*(int **)(this + 0x44),&local_80,0,&UNK_00002d28);
      } while (cVar6 == '\0');
      dVar12 = 1.0;
      uVar4 = 0;
      do {
        uStack_3c = uVar4;
        lVar7 = 0x11;
        dVar8 = (double)(float)((double)CONCAT44(local_40,uStack_3c) - 4503599627370496.0);
        local_68 = (float)(dVar8 * 16.0);
        iVar5 = 0;
        do {
          iStack_34 = iVar5;
          dVar9 = (double)(float)((double)CONCAT44(local_38,iStack_34) - 4503599627370496.0);
          local_6c = 0.0;
          local_70 = (float)(dVar9 * 16.0);
          pfVar3 = (float *)(*in_r6 * 0x28 + local_80);
          *pfVar3 = local_70;
          pfVar3[1] = 0.0;
          pfVar3[2] = local_68;
          iVar5 = local_80 + *in_r6 * 0x28;
          *(float *)(iVar5 + 0x18) = (float)(dVar9 * dVar10);
          *(float *)(iVar5 + 0x1c) = (float)(dVar8 * dVar10);
          iVar5 = local_80 + *in_r6 * 0x28;
          *(float *)(iVar5 + 0x20) = (float)(dVar9 * dVar11);
          *(float *)(iVar5 + 0x24) = (float)(dVar8 * dVar11);
          iVar5 = local_80 + *in_r6 * 0x28;
          *(float *)(iVar5 + 0xc) = 0.0;
          *(float *)(iVar5 + 0x10) = 1.0;
          *(float *)(iVar5 + 0x14) = 0.0;
          *in_r6 = *in_r6 + 1;
          lVar7 = lVar7 + -1;
          iVar5 = iStack_34 + 1;
        } while (lVar7 != 0);
        uVar4 = uStack_3c + 1;
      } while (uStack_3c + 1 < 0x11);
      (**(code **)(**(int **)(this + 0x44) + 0x10))(*(int **)(this + 0x44),1);
    }
    if (this[0x78] == (WaterPatch)0x0) {
      *in_r6 = 0;
      local_74 = 0;
      do {
        cVar6 = (**(code **)(**(int **)(this + 0x48) + 0xc))
                          (*(int **)(this + 0x48),&local_74,0,0xa20);
      } while (cVar6 == '\0');
      uVar4 = 0;
      do {
        uStack_3c = uVar4;
        lVar7 = 9;
        fVar1 = (float)((double)CONCAT44(local_40,uStack_3c) - 4503599627370496.0);
        local_44 = fVar1 * 32.0;
        iVar5 = 0;
        do {
          iStack_34 = iVar5;
          fVar2 = (float)((double)CONCAT44(local_38,iStack_34) - 4503599627370496.0);
          local_48 = 0.0;
          local_4c = fVar2 * 32.0;
          pfVar3 = (float *)(*in_r6 * 0x20 + local_74);
          *pfVar3 = local_4c;
          pfVar3[1] = 0.0;
          pfVar3[2] = local_44;
          iVar5 = local_74 + *in_r6 * 0x20;
          *(float *)(iVar5 + 0x18) = fVar2 * 2.0;
          *(float *)(iVar5 + 0x1c) = fVar1 * 2.0;
          iVar5 = local_74 + *in_r6 * 0x20;
          *(float *)(iVar5 + 0xc) = 0.0;
          *(float *)(iVar5 + 0x10) = (float)dVar12;
          *(float *)(iVar5 + 0x14) = 0.0;
          *in_r6 = *in_r6 + 1;
          lVar7 = lVar7 + -1;
          iVar5 = iStack_34 + 1;
        } while (lVar7 != 0);
        uVar4 = uStack_3c + 1;
      } while (uStack_3c + 1 < 9);
      (**(code **)(**(int **)(this + 0x48) + 0x10))(*(int **)(this + 0x48),1);
    }
    else {
      dVar10 = (double)(**(code **)(**(int **)(*(int *)(this + 0x38) + 8) + 0x54))();
      dVar11 = (double)(**(code **)(**(int **)(*(int *)(this + 0x38) + 8) + 100))();
      *in_r6 = 0;
      local_78 = 0;
      do {
        cVar6 = (**(code **)(**(int **)(this + 0x48) + 0xc))
                          (*(int **)(this + 0x48),&local_78,0,0xca8);
      } while (cVar6 == '\0');
      uVar4 = 0;
      do {
        uStack_3c = uVar4;
        lVar7 = 9;
        local_50 = (float)((double)CONCAT44(local_40,uStack_3c) - 4503599627370496.0);
        dVar8 = (double)(local_50 * 2.0);
        local_50 = local_50 * 32.0;
        iVar5 = 0;
        do {
          iStack_34 = iVar5;
          fVar1 = (float)((double)CONCAT44(local_38,iStack_34) - 4503599627370496.0);
          local_54 = 0.0;
          local_58 = fVar1 * 32.0;
          dVar9 = (double)(fVar1 * 2.0);
          pfVar3 = (float *)(*in_r6 * 0x28 + local_78);
          *pfVar3 = local_58;
          pfVar3[1] = 0.0;
          pfVar3[2] = local_50;
          iVar5 = local_78 + *in_r6 * 0x28;
          *(float *)(iVar5 + 0x18) = (float)(dVar9 * dVar10);
          *(float *)(iVar5 + 0x1c) = (float)(dVar8 * dVar10);
          iVar5 = local_78 + *in_r6 * 0x28;
          *(float *)(iVar5 + 0x20) = (float)(dVar9 * dVar11);
          *(float *)(iVar5 + 0x24) = (float)(dVar8 * dVar11);
          iVar5 = local_78 + *in_r6 * 0x28;
          *(float *)(iVar5 + 0xc) = 0.0;
          *(float *)(iVar5 + 0x10) = (float)dVar12;
          *(float *)(iVar5 + 0x14) = 0.0;
          *in_r6 = *in_r6 + 1;
          lVar7 = lVar7 + -1;
          iVar5 = iStack_34 + 1;
        } while (lVar7 != 0);
        uVar4 = uStack_3c + 1;
      } while (uStack_3c + 1 < 9);
      (**(code **)(**(int **)(this + 0x48) + 0x10))(*(int **)(this + 0x48),1);
    }
    DAT_0091ea0c = '\0';
  }
  return;
}


