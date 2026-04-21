// Original: setIntensity
// Cleaned: setIntensity
// Address: 0x0838A2B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::setIntensity(float, float) */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::setIntensity
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
           *this,float param_1,float param_2)

{
  float fVar1;
  longdouble lVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  
  lVar2 = (longdouble)(**(code **)(*terrainBase + 0x28))(terrainBase);
  lVar3 = (longdouble)param_2;
  if (lVar2 < lVar3) {
    lVar3 = lVar2;
  }
  lVar5 = (longdouble)1;
  lVar4 = (longdouble)_DAT_086648ec;
  fVar1 = (float)lVar5;
  if ((byte)(lVar3 < lVar4 | (byte)((ushort)((ushort)(NAN(lVar3) || NAN(lVar4)) << 10) >> 8) |
            (byte)((ushort)((ushort)(lVar3 == lVar4) << 0xe) >> 8)) != 0x40) {
    lVar5 = lVar3 / lVar2;
  }
  lVar3 = ((longdouble)fVar1 - lVar5) * (longdouble)*(float *)(this + 0x13c) +
          (longdouble)param_1 * lVar5;
  *(float *)(this + 0x138) = (float)lVar3;
  *(float *)(this + 0x13c) = (float)lVar3;
  return;
}

