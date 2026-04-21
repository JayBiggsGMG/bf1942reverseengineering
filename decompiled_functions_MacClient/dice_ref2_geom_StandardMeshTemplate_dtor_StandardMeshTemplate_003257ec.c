/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshTemplate::~StandardMeshTemplate
 * Entry: 003257ec
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshTemplate::~StandardMeshTemplate() */

void __thiscall
dice::ref2::geom::StandardMeshTemplate::~StandardMeshTemplate(StandardMeshTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_0092111c;
  *(undefined ***)(this + 8) = &PTR_addRef_009211f4;
  *(undefined ***)(this + 0xc) = &PTR_addRef_0092120c;
  *(undefined ***)(this + 0x10) = &PTR_addRef_00921228;
  BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
  ::~BStandardMeshTemplate
            ((BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
              *)this);
  operator_delete(this);
  return;
}


