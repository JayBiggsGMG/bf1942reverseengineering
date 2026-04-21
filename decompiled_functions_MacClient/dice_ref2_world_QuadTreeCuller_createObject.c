/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::createObject
 * Entry: 001a8aa4
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::createObject(dice::ref2::Vec3 const&, float, unsigned int) */

undefined4 dice::ref2::world::QuadTreeCuller::createObject(Vec3 *param_1,float param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  float in_r6;
  
  if (*(float *)(param_3 + 4) == 0.0) {
    uVar5 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(float *)(param_1 + 0x18) = param_2;
    *(uint *)(param_1 + 0x14) = param_3;
    DAT_009a2fbc = DAT_009a2fbc + 1;
    pfVar3 = (float *)(**(code **)(*objectMemoryPool + 0xc))(objectMemoryPool,0x20);
    if (pfVar3 != (float *)0x0) {
      *pfVar3 = 0.0;
      pfVar3[1] = 0.0;
      pfVar3[2] = 0.0;
      pfVar3[5] = 0.0;
      pfVar3[6] = 0.0;
      pfVar3[7] = 0.0;
      pfVar3[3] = in_r6;
      pfVar3[4] = 0.0;
    }
    *(float **)(param_1 + 0x10) = pfVar3;
    fVar1 = *(float *)(param_3 + 4);
    *pfVar3 = *(float *)param_3;
    fVar2 = *(float *)(param_3 + 8);
    pfVar3[1] = fVar1;
    pfVar3[2] = fVar2;
    iVar4 = insertObject((QuadTreeCuller *)param_1,*(Node **)(param_1 + 0x6c));
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 0x10);
      if (iVar4 != 0) {
        DAT_009a2fbc = DAT_009a2fbc + -1;
        if (*(int *)(iVar4 + 0x18) != 0) {
          *(undefined4 *)(iVar4 + 0x18) = 0;
        }
        std::
        __vec_deleter<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::
        ~__vec_deleter((__vec_deleter<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
                        *)(iVar4 + 0x14));
        (**(code **)(*objectMemoryPool + 0x10))(objectMemoryPool,iVar4);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar5;
}


