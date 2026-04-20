/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::getDamage
 * Entry: 0015c7b8
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::getDamage(int, dice::ref2::Pos3) */

double dice::ref2::world::Projectile::getDamage
                 (int param_1,undefined8 param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float fStack00000020;
  float fStack00000024;
  float fStack00000028;
  
  iVar3 = *(int *)(param_1 + 0x4c);
  dVar6 = (double)param_4;
  dVar5 = (double)param_5;
  fStack00000020 = param_3;
  fStack00000024 = param_4;
  fStack00000028 = param_5;
  if (*(int *)(iVar3 + 0x20c) == 0) {
    dVar7 = (double)(**(code **)(*materialManager + 0x54))();
  }
  else {
    dVar7 = (double)*(float *)(*(int *)(iVar3 + 0x20c) + 8);
  }
  if ((*(float *)(iVar3 + 0x1e4) < 1.0) && (0.0 < *(float *)(iVar3 + 0x1e8))) {
    fVar1 = (float)(dVar6 - (double)*(float *)(param_1 + 0x140));
    fVar2 = (float)(dVar5 - (double)*(float *)(param_1 + 0x144));
    fVar4 = fStack00000020 - *(float *)(param_1 + 0x13c);
    dVar5 = (double)_sqrt((double)(fVar2 * fVar2 + fVar4 * fVar4 + fVar1 * fVar1));
    fVar1 = (float)dVar5;
    if (*(float *)(iVar3 + 0x1e8) < fVar1) {
      fVar2 = *(float *)(iVar3 + 0x1ec);
      if (fVar1 <= fVar2) {
        dVar7 = (double)(float)(dVar7 * (double)((1.0 - *(float *)(iVar3 + 0x1e4)) *
                                                 ((fVar2 - fVar1) /
                                                 (fVar2 - *(float *)(iVar3 + 0x1e8))) +
                                                *(float *)(iVar3 + 0x1e4)));
      }
      else {
        dVar7 = (double)(float)(dVar7 * (double)*(float *)(iVar3 + 0x1e4));
      }
    }
  }
  return dVar7;
}


