// Original: ~StandardMeshTemplate
// Cleaned: StandardMeshTemplate
// Address: 0x083BAE10


/* dice::ref2::geom::StandardMeshTemplate::~StandardMeshTemplate() */

void __thiscall
dice::ref2::geom::StandardMeshTemplate::~StandardMeshTemplate(StandardMeshTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086f4ec8;
  *(undefined ***)(this + 8) = &PTR_addRef_086f4fa0;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f4fb8;
  *(undefined ***)(this + 0x10) = &PTR_addRef_086f4fd4;
  BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
  ::~BStandardMeshTemplate
            ((BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
              *)this);
  operator_delete(this);
  return;
}

