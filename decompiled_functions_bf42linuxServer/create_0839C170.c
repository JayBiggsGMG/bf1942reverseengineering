// Original: create
// Cleaned: create
// Address: 0x0839C170


/* dice::ref2::geom::StandardMeshTemplate::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::geom::StandardMeshTemplate::create(uint param_1,IBase *param_2)

{
  int iVar1;
  BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
  *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x124);
    BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
    ::BStandardMeshTemplate(this);
    *(undefined ***)this = &PTR_addRef_086f4ec8;
    *(undefined ***)(this + 8) = &PTR_addRef_086f4fa0;
    *(undefined ***)(this + 0xc) = &PTR_addRef_086f4fb8;
    *(undefined ***)(this + 0x10) = &PTR_addRef_086f4fd4;
    *(undefined4 *)(this + 0x120) = 1;
    iVar1 = (*(code *)PTR_queryInterface_086f4ed0)(this,param_1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

