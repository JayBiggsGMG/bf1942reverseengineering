/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::draw
 * Entry: 002f8520
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::draw(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void __thiscall
dice::ref2::geom::AnimatedMesh::draw
          (AnimatedMesh *this,IRenderView *param_1,IRenderContext *param_2)

{
  int iVar1;
  
  if (param_2 == (IRenderContext *)0x0) {
    (**(code **)(*standardMeshRenderer + 0x34))(standardMeshRenderer,this,param_1,0);
  }
  else {
    iVar1 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
    if (iVar1 != -0x20797205) {
      (**(code **)(*(int *)this + 0x194))(this,param_1,param_2);
    }
  }
  return;
}


