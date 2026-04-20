/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::updateObject
 * Entry: 0019df18
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::updateObject(unsigned int, dice::ref2::Vec3 const&, float) */

uint __thiscall
dice::ref2::world::BinTreeCuller::updateObject
          (BinTreeCuller *this,uint param_1,Vec3 *param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  double dVar3;
  
  dVar3 = (double)param_3;
  if (this[0xa34] == (BinTreeCuller)0x0) {
    removeNode(this,(Node *)param_1);
    uVar1 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)param_2;
    uVar2 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    *(float *)(param_1 + 0x18) = (float)dVar3;
    insertNode(this,(Node *)param_1);
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


