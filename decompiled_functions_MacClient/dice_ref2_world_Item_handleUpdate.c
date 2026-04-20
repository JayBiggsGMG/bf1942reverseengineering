/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Item::handleUpdate
 * Entry: 000f25c8
 * Naming: semantic
 */


/* dice::ref2::world::Item::handleUpdate(float, unsigned int) */

void __thiscall dice::ref2::world::Item::handleUpdate(Item *this,float param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  Mat4 *pMVar3;
  ulonglong in_r5;
  double dVar4;
  Mat4 aMStack_60 [96];
  
  iVar1 = *(int *)(this + 0x4c);
  if ((*(float *)(iVar1 + 0x198) != 0.0) && ((in_r5 & 4) == 0)) {
    if (this == (Item *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
    }
    if (*(int *)(iVar2 + 0x50) == 0) {
      dVar4 = (double)*(float *)(iVar1 + 0x198);
      pMVar3 = (Mat4 *)getTransformation((IObject *)this);
      Mat4::Mat4(aMStack_60,pMVar3);
      yaw<float>(dVar4,aMStack_60);
      world::setTransformation((IObject *)this,aMStack_60);
    }
  }
  return;
}


