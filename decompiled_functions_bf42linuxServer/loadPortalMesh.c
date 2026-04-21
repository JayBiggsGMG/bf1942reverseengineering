// Original: loadPortalMesh
// Cleaned: loadPortalMesh
// Address: 0x08389C40


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh,
   dice::ref2::geom::AnimatedMeshBlock>::loadPortalMesh(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::loadPortalMesh(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
                 *this,IStream *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  size_t __nbytes;
  size_t in_stack_fffffe9c;
  uint local_154;
  int local_150 [81];
  
  io::read((int)param_1,local_150,in_stack_fffffe9c);
  if (local_150[0] != 0) {
    io::read((int)param_1,&local_154,__nbytes);
    uVar2 = SmartItf<dice::ref2::geom::IPortalMesh,&dice::ref2::geom::IID_IPortalMesh>::create
                      ((SmartItf<dice::ref2::geom::IPortalMesh,&dice::ref2::geom::IID_IPortalMesh> *
                       )(this + 0x10c),local_154);
    piVar3 = *(int **)(this + 0x10c);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,io::IID_IStreamPersist,uVar2,uVar2);
      if ((piVar3 != (int *)0x0) &&
         (cVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,param_1,piVar3,piVar3), cVar1 == '\0')) {
        return 0;
      }
      (**(code **)(**(int **)(this + 0x10c) + 0xc))(*(int **)(this + 0x10c));
      uVar2 = (**(code **)(**(int **)(this + 0x10c) + 8))
                        (*(int **)(this + 0x10c),IID_IPortalCollider);
      piVar3 = *(int **)(this + 0x110);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        *(undefined4 *)(this + 0x110) = 0;
      }
      *(undefined4 *)(this + 0x110) = uVar2;
    }
  }
  return 1;
}

