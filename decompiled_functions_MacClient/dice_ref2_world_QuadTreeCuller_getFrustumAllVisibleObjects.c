/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::getFrustumAllVisibleObjects
 * Entry: 001a94c4
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::getFrustumAllVisibleObjects(dice::ref2::world::QuadTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::QuadTreeCuller::getFrustumAllVisibleObjects(QuadTreeCuller *this,Node *param_1)

{
  Node *pNVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint local_60;
  uint local_5c;
  uint local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  
  pNVar1 = *(Node **)(param_1 + 0x30);
  while( true ) {
    if (pNVar1 == param_1 + 0x2c) break;
    iVar3 = *(int *)(pNVar1 + 8);
    piVar2 = *(int **)(iVar3 + 0xc);
    if (((piVar2[1] & 2U) != 0) && (*(int *)(this + 0x70) != *(int *)(iVar3 + 0x10))) {
      *(int *)(iVar3 + 0x10) = *(int *)(this + 0x70);
      if (*(int *)(*(int *)(pNVar1 + 8) + 0x18) == 1) {
        local_60 = local_60 & 0xffffff;
        local_54 = piVar2;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (*(undefined4 *)(this + 0x20),&local_54,local_60);
      }
      else {
        iVar3 = (**(code **)(*piVar2 + 0x38))(piVar2);
        local_48 = *(float *)(iVar3 + 0x30);
        local_40 = *(float *)(iVar3 + 0x38);
        local_44 = *(undefined4 *)(iVar3 + 0x34);
        dVar7 = (double)((*(float **)(this + 0x14))[2] - local_40);
        dVar6 = (double)(**(float **)(this + 0x14) - local_48);
        dVar5 = (double)(**(code **)(*piVar2 + 0x40))(piVar2);
        if ((float)((double)*(float *)(this + 0x18) + dVar5) *
            (float)((double)*(float *)(this + 0x18) + dVar5) <=
            (float)(dVar6 * dVar6 + (double)(float)(dVar7 * dVar7))) {
          local_58 = local_58 & 0xffffff;
          local_4c = piVar2;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (*(undefined4 *)(this + 0x24),&local_4c,local_58);
        }
        else {
          local_5c = local_5c & 0xffffff;
          local_50 = piVar2;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (*(undefined4 *)(this + 0x20),&local_50,local_5c);
        }
      }
    }
    pNVar1 = *(Node **)(pNVar1 + 4);
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar4 = 0;
    do {
      if (*(int *)*(Node **)(param_1 + 8) != 0) {
        getFrustumAllVisibleObjects(this,*(Node **)(param_1 + 8));
      }
      uVar4 = uVar4 + 1;
      param_1 = param_1 + 4;
    } while (uVar4 < 4);
  }
  return;
}


