// Original: updateObject
// Cleaned: updateObject
// Address: 0x081959D0


/* dice::ref2::world::BinTreeCuller::updateObject(unsigned int, dice::ref2::Vec3 const&, float) */

uint __thiscall
dice::ref2::world::BinTreeCuller::updateObject
          (BinTreeCuller *this,uint param_1,Vec3 *param_2,float param_3)

{
  Node *pNVar1;
  
  if (this[0xa34] == (BinTreeCuller)0x0) {
    pNVar1 = (Node *)param_1;
    removeNode(this,(Node *)param_1);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 8);
    *(float *)(param_1 + 0x18) = param_3;
    insertNode(pNVar1);
  }
  else {
    param_1 = 0;
  }
  return param_1;
}

