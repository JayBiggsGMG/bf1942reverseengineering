/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::getAngle
 * Entry: 00331b6c
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::getAngle(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::TreeMesh::getAngle(TreeMesh *this,Vec3 *param_1)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  iVar2 = FUN_007a44c8(this);
  pfVar1 = *(float **)(iVar2 + 0x9c);
  dVar7 = (double)(*(float *)((int)param_1 + 8) - pfVar1[0xe]);
  dVar6 = (double)(*(float *)param_1 - pfVar1[0xc]);
  dVar4 = (double)pfVar1[2];
  dVar8 = (double)*pfVar1;
  dVar5 = (double)(float)(dVar6 * dVar6 + (double)(float)(dVar7 * dVar7));
  dVar3 = (double)_fabs((double)(float)(dVar5 - 1.0));
  if (1.1920929e-07 <= (float)dVar3) {
    dVar3 = (double)_fabs(dVar5);
    if (1.4210855e-14 <= (float)dVar3) {
      dVar3 = (double)_sqrt(dVar5);
      dVar6 = (double)(float)(dVar6 * (double)(1.0 / (float)dVar3));
      dVar7 = (double)(float)(dVar7 * (double)(1.0 / (float)dVar3));
    }
    else {
      dVar6 = 0.0;
      dVar7 = dVar6;
    }
  }
  dVar3 = -(double)((float)(dVar6 * (double)*(float *)(iVar2 + 0x178) +
                           (double)(float)(dVar7 * (double)*(float *)(iVar2 + 0x17c))) * 0.249975 -
                   0.25);
  if ((float)(dVar6 * dVar8 + (double)(float)(dVar7 * dVar4)) < 0.0) {
    dVar3 = (double)(float)(1.0 - dVar3);
  }
  FUN_007a4514(dVar3);
  return;
}


