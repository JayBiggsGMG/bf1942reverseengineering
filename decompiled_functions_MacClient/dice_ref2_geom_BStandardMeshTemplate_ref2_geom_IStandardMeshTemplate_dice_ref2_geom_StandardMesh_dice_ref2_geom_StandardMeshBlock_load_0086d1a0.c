/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::load
 * Entry: 0086d1a0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0086d244) */
/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::load(__bool8) */

undefined8
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::load(int *param_1)

{
  undefined8 uVar1;
  int *piVar2;
  string asStack_2c [12];
  string asStack_20 [32];
  
  uVar1 = (**(code **)(*param_1 + 0x90))();
  std::operator+(asStack_2c,uVar1,param_1 + 10);
  std::operator+(asStack_20,(char *)asStack_2c);
  piVar2 = (int *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_20,2,0,0);
  std::string::~string(asStack_20);
  std::string::~string(asStack_2c);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xa0))(param_1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return uVar1;
}


