/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::draw
 * Entry: 0032d204
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::draw(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void __thiscall
dice::ref2::geom::TreeMesh::draw(TreeMesh *this,IRenderView *param_1,IRenderContext *param_2)

{
  int iVar1;
  
  if ((param_2 == (IRenderContext *)0x0) ||
     (iVar1 = (**(code **)(*(int *)param_2 + 0xc))(param_2), iVar1 != -0x20797205)) {
    (**(code **)(*treeRenderer + 0x1c))(treeRenderer,this,param_1,param_2);
  }
  else {
    drawSilhouette(this,param_1,param_2);
  }
  return;
}


