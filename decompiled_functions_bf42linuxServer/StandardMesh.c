// Original: StandardMesh
// Cleaned: StandardMesh
// Address: 0x083BA830


/* dice::ref2::geom::StandardMesh::StandardMesh(dice::ref2::geom::StandardMeshTemplate&) */

void __thiscall
dice::ref2::geom::StandardMesh::StandardMesh(StandardMesh *this,StandardMeshTemplate *param_1)

{
  int *piVar1;
  
  BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
  BStandardMesh((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
                 *)this,param_1);
  piVar1 = standardMeshRenderer;
  *(undefined ***)this = &PTR_addRef_086f5008;
  *(undefined ***)(this + 4) = &PTR_addRef_086f50b0;
  *(undefined ***)(this + 8) = &PTR_addRef_086f50cc;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f50e4;
  *(undefined ***)(this + 0x10) = &PTR_addRef_086f5114;
  *(undefined ***)(this + 0x14) = &PTR_addRef_086f5138;
  *(undefined ***)(this + 0x18) = &PTR_addRef_086f5150;
  *(undefined ***)(this + 0x1c) = &PTR_addRef_086f516c;
  *(undefined ***)(this + 0x20) = &PTR_addRef_086f518c;
  *(undefined4 *)(this + 0x140) = 1;
  (**(code **)(*piVar1 + 0x28))(piVar1,this);
  return;
}

