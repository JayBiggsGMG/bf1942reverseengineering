/*
 * Program: Battlefield 1942
 * Function: maya::AwQuaternion::AwQuaternion
 * Entry: 003bcac8
 * Naming: semantic
 */


/* maya::AwQuaternion::AwQuaternion(maya::AwVector const&, maya::AwVector const&) */

void __thiscall
maya::AwQuaternion::AwQuaternion(AwQuaternion *this,AwVector *param_1,AwVector *param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  double dVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double local_50 [3];
  double local_38;
  double local_30;
  double local_28;
  
  dVar4 = *(double *)(param_2 + 8);
  dVar6 = *(double *)param_2;
  dVar7 = *(double *)(param_2 + 0x10);
  *(double *)this = 0.0;
  *(double *)(this + 8) = 0.0;
  *(double *)(this + 0x10) = 0.0;
  *(double *)(this + 0x18) = 1.0;
  dVar4 = (double)_sqrt(dVar7 * dVar7 + dVar6 * dVar6 + dVar4 * dVar4);
  dVar6 = (double)_sqrt(*(double *)(param_1 + 0x10) * *(double *)(param_1 + 0x10) +
                        *(double *)param_1 * *(double *)param_1 +
                        *(double *)(param_1 + 8) * *(double *)(param_1 + 8));
  dVar6 = dVar6 * dVar4;
  dVar4 = (double)_fabs(dVar6);
  if (9.999999747378752e-06 < dVar4) {
    dVar4 = -1.0;
    local_50[0] = 0.0;
    local_50[1] = 0.0;
    local_50[2] = 0.0;
    dVar6 = (*(double *)(param_1 + 0x10) * *(double *)(param_2 + 0x10) +
            *(double *)param_1 * *(double *)param_2 +
            *(double *)(param_1 + 8) * *(double *)(param_2 + 8)) / dVar6;
    if ((-1.0 <= dVar6) && (dVar4 = dVar6, 1.0 < dVar6)) {
      dVar4 = 1.0;
    }
    dVar4 = (double)_acos(dVar4);
    AwVector::operator^((AwVector *)&local_38,param_1);
    local_50[0] = local_38;
    local_50[1] = local_30;
    local_50[2] = local_28;
    if ((dVar6 < 0.0) &&
       (dVar6 = (double)_sqrt(local_28 * local_28 + local_38 * local_38 + local_30 * local_30),
       dVar6 < 9.999999747378752e-06)) {
      uVar3 = AwVector::dominantAxis(param_1);
      iVar1 = (int)((uVar3 + 1 + ((uVar3 + 1 & 0xffffffff) / 3) * -3 & 0xffffffff) << 3);
      iVar2 = (int)((uVar3 & 0xffffffff) << 3);
      uVar5 = *(undefined8 *)(param_1 + iVar2);
      *(double *)((int)local_50 + iVar2) = -*(double *)(param_1 + iVar1);
      *(undefined8 *)((int)local_50 + iVar1) = uVar5;
      *(double *)
       ((int)local_50 + (int)((uVar3 + 2 + ((uVar3 + 2 & 0xffffffff) / 3) * -3 & 0xffffffff) << 3))
           = 0.0;
    }
    setAxisAngle(this,(AwVector *)local_50,dVar4);
  }
  return;
}


