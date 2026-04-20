/*
 * Program: Battlefield 1942
 * Function: dice::meme::StickyNode::dataEqualsValue
 * Entry: 0051ee80
 * Naming: semantic
 */


/* dice::meme::StickyNode::dataEqualsValue(dice::meme::System&) */

uint __thiscall dice::meme::StickyNode::dataEqualsValue(StickyNode *this,System *param_1)

{
  double dVar1;
  double dVar2;
  
  if ((*(int *)(this + 8) != 0) && (*(int **)(this + 0xc) != (int *)0x0)) {
    dVar1 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))();
    dVar2 = (double)(**(code **)(**(int **)(this + 8) + 0x50))(*(int **)(this + 8),param_1);
    return ((uint)(byte)((dVar2 == dVar1) << 1) << 0x1c) >> 0x1d;
  }
  return 0;
}


