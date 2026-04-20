// Original: setFieldOfView
// Cleaned: setFieldOfView
// Address: 0x0838A950


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::setFieldOfView(float) */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
setFieldOfView(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
               *this,float param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate> *pBVar6;
  longdouble lVar7;
  
  bVar1 = NAN(_DAT_086648ec);
  bVar2 = param_1 < _DAT_086648ec;
  bVar3 = param_1 == _DAT_086648ec;
  *(float *)(this + 0xf0) = param_1;
  if ((byte)(bVar2 | (byte)((ushort)((ushort)(NAN(param_1) || bVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)bVar3 << 0xe) >> 8)) != 0x40) {
    lVar7 = (longdouble)(**(code **)(*rend::renderView + 0x18))(rend::renderView);
    (**(code **)(*rend::renderView + 0x14))(rend::renderView,*(undefined4 *)(this + 0xf0));
    puVar4 = (undefined4 *)(**(code **)(*rend::renderView + 100))(rend::renderView);
    pBVar6 = this + 0xf4;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)pBVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      pBVar6 = pBVar6 + 4;
    }
    (**(code **)(*rend::renderView + 0x14))(rend::renderView,(float)lVar7);
  }
  return;
}

