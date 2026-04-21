/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMesh::StandardMesh
 * Entry: 003251c4
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMesh::StandardMesh(dice::ref2::geom::StandardMeshTemplate&) */

void __thiscall
dice::ref2::geom::StandardMesh::StandardMesh(StandardMesh *this,StandardMeshTemplate *param_1)

{
  BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
  BStandardMesh((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
                 *)this,param_1);
  *(undefined ***)this = &PTR_addRef_00921240;
  *(undefined ***)(this + 4) = &PTR_addRef_009212e8;
  *(undefined ***)(this + 8) = &PTR_addRef_00921304;
  *(undefined ***)(this + 0xc) = &PTR_addRef_0092131c;
  *(undefined ***)(this + 0x10) = &PTR_addRef_0092134c;
  *(undefined ***)(this + 0x14) = &PTR_addRef_00921370;
  *(undefined ***)(this + 0x18) = &PTR_addRef_00921388;
  *(undefined ***)(this + 0x1c) = &PTR_addRef_009213a4;
  *(undefined ***)(this + 0x20) = &PTR_addRef_009213c4;
  *(undefined4 *)(this + 0x144) = 1;
  (**(code **)(*standardMeshRenderer + 0x28))(standardMeshRenderer,this);
  return;
}


