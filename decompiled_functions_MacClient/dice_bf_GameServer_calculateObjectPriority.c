/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::calculateObjectPriority
 * Entry: 0088de98
 * Naming: semantic
 */


/* dice::bf::GameServer::calculateObjectPriority(dice::ref2::io::NetworkableDescriptor*, float,
   dice::bf::BFPlayer*, dice::ref2::Mat4&, dice::ref2::Vec3 const&, float, float) */

void __thiscall
dice::bf::GameServer::calculateObjectPriority
          (GameServer *this,NetworkableDescriptor *param_1,float param_2,BFPlayer *param_3,
          Mat4 *param_4,Vec3 *param_5,float param_6,float param_7)

{
  int iVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  
  dVar11 = (double)param_7;
  dVar14 = (double)param_6;
  lVar9 = (longlong)(int)param_4;
  lVar8 = (longlong)(int)param_1;
  dVar10 = (double)FUN_007a44c4((double)param_2,dVar14,this,lVar8,param_3);
  iVar1 = *(int *)**(undefined4 **)((int)lVar8 + 0xc);
  iVar7 = *(int *)(iVar1 + 0x18);
  iVar2 = *(int *)(iVar7 + 4);
  iVar4 = (**(code **)(*(int *)lVar9 + 0x48))(lVar9);
  if (iVar2 == iVar4) {
    dVar10 = 0.0;
  }
  else {
    pIVar3 = *(ICompositeObject **)(iVar7 + 8);
    piVar5 = (int *)ref2::world::getRootParent(pIVar3);
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x30))();
    local_64 = *(float *)(param_5 + 0x34) - pfVar6[1];
    local_68 = *(float *)(param_5 + 0x30) - *pfVar6;
    local_60 = *(float *)(param_5 + 0x38) - pfVar6[2];
    if (dVar11 < (double)(local_60 * local_60 + local_68 * local_68 + local_64 * local_64)) {
      dVar10 = 0.0;
    }
    else {
      dVar15 = (double)(pfVar6[1] - *(float *)(param_5 + 0x34));
      dVar13 = (double)(*pfVar6 - *(float *)(param_5 + 0x30));
      dVar16 = (double)(pfVar6[2] - *(float *)(param_5 + 0x38));
      dVar11 = (double)_sqrt((double)(float)(dVar16 * dVar16 +
                                            (double)(float)(dVar13 * dVar13 +
                                                           (double)(float)(dVar15 * dVar15))));
      dVar11 = (double)(float)dVar11;
      if (dVar11 < 1.1920928955078125e-07) {
        dVar11 = 0.0010000000474974513;
      }
      dVar18 = 1.0;
      dVar12 = (double)(float)(1.0 / dVar11);
      dVar15 = (double)(*(float *)(param_5 + 0x24) * (float)(dVar15 * dVar12));
      dVar17 = (double)(float)(1.0 - (double)(float)(dVar11 / dVar14));
      dVar13 = (double)(float)((double)*(float *)(param_5 + 0x20) * (double)(float)(dVar13 * dVar12)
                              + dVar15);
      if ((double)(float)((double)*(float *)(param_5 + 0x28) * (double)(float)(dVar16 * dVar12) +
                         dVar13) < dVar10) {
        dVar18 = 0.0;
      }
      if (*(int **)(pIVar3 + 0x60) == (int *)0x0) {
        pfVar6 = &local_74;
        local_74 = 0.0;
        local_70 = 0.0;
        local_6c = 0.0;
      }
      else {
        pfVar6 = (float *)(**(code **)(**(int **)(pIVar3 + 0x60) + 0x38))
                                    (dVar13,dVar15,(double)(float)(dVar11 / dVar14));
      }
      dVar10 = 1.0;
      dVar14 = (double)((pfVar6[2] * pfVar6[2] + *pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1]) / 1600.0
                       );
      if (dVar14 < 1.0) {
        dVar10 = dVar14;
      }
      dVar14 = 0.0;
      iVar7 = (**(code **)(**(int **)(pIVar3 + 0x4c) + 0xc))();
      if (iVar7 == 0x9495) {
        dVar14 = 0.30000001192092896;
      }
      dVar10 = (double)((float)(dVar14 + (double)(float)(dVar10 + (double)(float)(dVar18 + dVar17)))
                       * *(float *)(iVar1 + 0x10));
    }
  }
  FUN_007a4510(dVar10);
  return;
}


