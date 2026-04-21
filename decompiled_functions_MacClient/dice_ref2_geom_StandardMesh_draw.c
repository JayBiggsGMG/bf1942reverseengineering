/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMesh::draw
 * Entry: 003255dc
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMesh::draw(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void __thiscall
dice::ref2::geom::StandardMesh::draw
          (StandardMesh *this,IRenderView *param_1,IRenderContext *param_2)

{
  int iVar1;
  
  if ((param_2 == (IRenderContext *)0x0) ||
     (iVar1 = (**(code **)(*(int *)param_2 + 0xc))(param_2), iVar1 != -0x1444e705)) {
    (**(code **)(*standardMeshRenderer + 0x30))(standardMeshRenderer,this,param_1,param_2);
  }
  else {
    BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::draw
              ((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
                *)this,param_1,param_2);
  }
  return;
}


