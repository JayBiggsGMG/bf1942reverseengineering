// Original: getMaterial
// Cleaned: getMaterial
// Address: 0x083DD870


/* dice::ref2::geom::PatchTerrain::getMaterial(float, float) const */

byte __thiscall
dice::ref2::geom::PatchTerrain::getMaterial(PatchTerrain *this,float param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  longdouble lVar5;
  
  if ((((param_1 < 0.0) ||
       (lVar5 = (longdouble)(**(code **)(*(int *)this + 0xc))(this), lVar5 < (longdouble)param_1))
      || (param_2 < 0.0)) ||
     ((lVar5 = (longdouble)(**(code **)(*(int *)this + 0x10))(this), lVar5 < (longdouble)param_2 ||
      (*(int *)(this + 0x140) == 0)))) {
    return 0;
  }
  fVar2 = *(float *)(this + 0x148);
  uVar1 = (uint)ROUND(param_1 * fVar2);
  iVar3 = (**(code **)(**(int **)(this + 0x14) + 0x30))(*(int **)(this + 0x14));
  iVar4 = iVar3 * iVar3 >> 1;
  iVar3 = ((int)uVar1 >> 1) + (int)ROUND(fVar2 * param_2) * (iVar3 >> 1);
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if (iVar4 <= iVar3) {
    iVar3 = iVar4 + -1;
  }
  if ((uVar1 & 1) != 0) {
    return *(byte *)(iVar3 + *(int *)(this + 0x140)) & 0xf;
  }
  return *(byte *)(iVar3 + *(int *)(this + 0x140)) >> 4;
}

