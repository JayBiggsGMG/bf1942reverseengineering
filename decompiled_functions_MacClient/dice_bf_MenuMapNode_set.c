/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::set
 * Entry: 00554718
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::set(float, float, float) */

void __thiscall
dice::bf::MenuMapNode::set(MenuMapNode *this,float param_1,float param_2,float param_3)

{
  double dVar1;
  
  dVar1 = (double)param_3;
  setPos(this,param_1,param_2);
  setAngle(this,(float)dVar1);
  return;
}


