/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::loadPortalMesh
 * Entry: 0086b104
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::loadPortalMesh(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::loadPortalMesh(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
                 *this,IStream *param_1)

{
  int *piVar1;
  char cVar3;
  undefined4 uVar2;
  uint local_20;
  uint local_1c [7];
  
  io::read(param_1,&local_20);
  if (local_20 != 0) {
    io::read(param_1,local_1c);
    SmartItf<dice::ref2::geom::IPortalMesh,dice::ref2::geom::IID_IPortalMesh>::create
              ((SmartItf<dice::ref2::geom::IPortalMesh,dice::ref2::geom::IID_IPortalMesh> *)
               (this + 300),local_1c[0]);
    piVar1 = *(int **)(this + 300);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,0x53ce75fe);
      if ((piVar1 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar1 + 0x10))(piVar1,param_1), cVar3 == '\0')) {
        return 0;
      }
      (**(code **)(**(int **)(this + 300) + 0xc))();
      uVar2 = (**(code **)(**(int **)(this + 300) + 8))(*(int **)(this + 300),0x8048a8fd);
      if (*(int **)(this + 0x130) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x130) + 4))();
        *(undefined4 *)(this + 0x130) = 0;
      }
      *(undefined4 *)(this + 0x130) = uVar2;
    }
  }
  return 1;
}


