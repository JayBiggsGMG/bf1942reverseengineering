/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::setZoom
 * Entry: 00554c10
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::setZoom(float) */

void __thiscall dice::bf::MenuMapNode::setZoom(MenuMapNode *this,float param_1)

{
  if (param_1 == 0.0) {
    *(float *)(this + 0x184) = -0.65;
    *(float *)(this + 0x188) = -0.33;
    *(float *)(this + 0x18c) = 0.35;
    *(float *)(this + 400) = 0.66;
    *(float *)(this + 0x194) = -0.31;
    *(float *)(this + 0x198) = 0.31;
    *(float *)(this + 0x19c) = -0.31;
    *(float *)(this + 0x1a0) = 0.31;
  }
  else if (param_1 == 1.0) {
    *(float *)(this + 0x184) = -0.85;
    *(float *)(this + 0x188) = -0.14;
    *(float *)(this + 0x18c) = 0.14;
    *(float *)(this + 400) = 0.86;
    *(float *)(this + 0x194) = -0.14;
    *(float *)(this + 0x198) = 0.14;
    *(float *)(this + 0x19c) = -0.14;
    *(float *)(this + 0x1a0) = 0.14;
  }
  else if (param_1 == 2.0) {
    *(float *)(this + 0x184) = -0.91;
    *(float *)(this + 0x188) = -0.07;
    *(float *)(this + 0x18c) = 0.07;
    *(float *)(this + 400) = 0.93;
    *(float *)(this + 0x194) = -0.06;
    *(float *)(this + 0x198) = 0.06;
    *(float *)(this + 0x19c) = -0.06;
    *(float *)(this + 0x1a0) = 0.06;
  }
  *(float *)(this + 0x48) = param_1 + 0.5;
  return;
}


