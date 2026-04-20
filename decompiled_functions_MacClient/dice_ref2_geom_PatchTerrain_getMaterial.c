/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getMaterial
 * Entry: 002e730c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getMaterial(float, float) const */

uint __thiscall
dice::ref2::geom::PatchTerrain::getMaterial(PatchTerrain *this,float param_1,float param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar8 = (double)param_2;
  dVar6 = (double)param_1;
  if ((((dVar6 < 0.0) || (dVar7 = (double)(**(code **)(*(int *)this + 0xc))(), dVar7 < dVar6)) ||
      (dVar8 < 0.0)) || (dVar7 = (double)(**(code **)(*(int *)this + 0x10))(this), dVar7 < dVar8)) {
    uVar4 = 0;
  }
  else if (*(int *)(this + 0x148) == 0) {
    uVar4 = 0;
  }
  else {
    dVar7 = (double)*(float *)(this + 0x150);
    dVar6 = dVar6 * dVar7;
    iVar3 = (**(code **)(**(int **)(this + 0x14) + 0x30))();
    iVar2 = iVar3 * iVar3 >> 1;
    lVar5 = (longlong)((int)dVar6 >> 1) + (longlong)(int)(dVar8 * dVar7) * (longlong)(iVar3 >> 1);
    if (lVar5 < 0) {
      lVar5 = 0;
    }
    else if (iVar2 <= (int)lVar5) {
      lVar5 = (longlong)iVar2 + -1;
    }
    bVar1 = *(byte *)(*(int *)(this + 0x148) + (int)lVar5);
    uVar4 = (int)(uint)bVar1 >> 4;
    if (((int)dVar6 & 1U) != 0) {
      uVar4 = bVar1 & 0xf;
    }
  }
  return uVar4;
}


