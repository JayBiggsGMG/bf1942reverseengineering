/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::setFieldOfView
 * Entry: 0085e0f8
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::setFieldOfView(float) */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
setFieldOfView(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
               *this,float param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *(float *)(this + 0xf0) = param_1;
  if (param_1 != -1.0) {
    uVar3 = (**(code **)(*rend::renderView + 0x18))();
    (**(code **)(*rend::renderView + 0x14))((double)*(float *)(this + 0xf0));
    puVar1 = (undefined8 *)(**(code **)(*rend::renderView + 100))();
    uVar2 = puVar1[1];
    *(undefined8 *)(this + 0xf4) = *puVar1;
    *(undefined8 *)(this + 0xfc) = uVar2;
    uVar2 = puVar1[3];
    *(undefined8 *)(this + 0x104) = puVar1[2];
    *(undefined8 *)(this + 0x10c) = uVar2;
    uVar2 = puVar1[5];
    *(undefined8 *)(this + 0x114) = puVar1[4];
    *(undefined8 *)(this + 0x11c) = uVar2;
    uVar2 = puVar1[7];
    *(undefined8 *)(this + 0x124) = puVar1[6];
    *(undefined8 *)(this + 300) = uVar2;
    (**(code **)(*rend::renderView + 0x14))(uVar3);
  }
  return;
}


