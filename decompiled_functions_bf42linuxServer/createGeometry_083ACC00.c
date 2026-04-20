// Original: createGeometry
// Cleaned: createGeometry
// Address: 0x083ACC00


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::createGeometry() */

undefined4 __regparm1
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::createGeometry(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_stack_00000004;
  
  if (((char)in_stack_00000004[9] == '\0') &&
     (cVar1 = (**(code **)(*in_stack_00000004 + 0x94))(), cVar1 == '\0')) {
    return 0;
  }
  uVar2 = (**(code **)(*in_stack_00000004 + 200))();
  return uVar2;
}

