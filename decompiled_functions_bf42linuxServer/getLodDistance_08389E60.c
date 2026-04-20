// Original: getLodDistance
// Cleaned: getLodDistance
// Address: 0x08389E60


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::getLodDistance(unsigned
   int) */

longdouble __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::getLodDistance(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
                 *this,uint param_1)

{
  uint uVar1;
  longdouble lVar2;
  
  uVar1 = (**(code **)(*(int *)this + 0x24))(this);
  lVar2 = (longdouble)0;
  if (param_1 < uVar1) {
    lVar2 = (longdouble)*(float *)(this + param_1 * 4 + 0x9c);
  }
  return lVar2;
}

