/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::setTransformation
 * Entry: 0085dde0
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::setTransformation(dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
setTransformation(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                  *this,Mat4 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if ((this[100] ==
       (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>)0x0)
     && (*(Mat4 **)(this + 0xa8) = param_1,
        this[0xac] !=
        (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>)0x0))
  {
    puVar1 = (undefined8 *)scale(this,*(Mat4 **)(this + 0xa8),(Vec3 *)(this + 0x50));
    uVar2 = puVar1[1];
    *(undefined8 *)(this + 0xb0) = *puVar1;
    *(undefined8 *)(this + 0xb8) = uVar2;
    uVar2 = puVar1[3];
    *(undefined8 *)(this + 0xc0) = puVar1[2];
    *(undefined8 *)(this + 200) = uVar2;
    uVar2 = puVar1[5];
    *(undefined8 *)(this + 0xd0) = puVar1[4];
    *(undefined8 *)(this + 0xd8) = uVar2;
    uVar2 = puVar1[7];
    *(undefined8 *)(this + 0xe0) = puVar1[6];
    *(undefined8 *)(this + 0xe8) = uVar2;
  }
  return;
}


