/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshTemplate::create
 * Entry: 00869180
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshTemplate::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::StandardMeshTemplate::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
  *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x14c);
    if (this != (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
                 *)0x0) {
      BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
      ::BStandardMeshTemplate(this);
      *(undefined ***)this = &PTR_addRef_0092111c;
      *(undefined ***)(this + 8) = &PTR_addRef_009211f4;
      *(undefined ***)(this + 0xc) = &PTR_addRef_0092120c;
      *(undefined ***)(this + 0x10) = &PTR_addRef_00921228;
      *(undefined4 *)(this + 0x148) = 1;
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


