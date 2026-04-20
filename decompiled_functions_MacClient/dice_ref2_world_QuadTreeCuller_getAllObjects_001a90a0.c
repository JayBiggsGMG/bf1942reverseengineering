/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::getAllObjects
 * Entry: 001a90a0
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::getAllObjects(dice::ref2::world::QuadTreeCuller::Node*) */

void __thiscall dice::ref2::world::QuadTreeCuller::getAllObjects(QuadTreeCuller *this,Node *param_1)

{
  Node *pNVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar5;
  int iVar4;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  uint local_60;
  uint local_5c;
  uint local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  
  for (pNVar1 = *(Node **)(param_1 + 0x30); pNVar1 != param_1 + 0x2c;
      pNVar1 = *(Node **)(pNVar1 + 4)) {
    if (*(int *)(this + 0x70) != *(int *)(*(int *)(pNVar1 + 8) + 0x10)) {
      *(int *)(*(int *)(pNVar1 + 8) + 0x10) = *(int *)(this + 0x70);
      puVar2 = *(undefined4 **)(this + 0x28);
      piVar3 = *(int **)(*(int *)(pNVar1 + 8) + 0xc);
      if ((puVar2 == (undefined4 *)0x0) ||
         (cVar5 = (**(code **)*puVar2)(puVar2,piVar3), cVar5 != '\0')) {
        if (*(int *)(*(int *)(pNVar1 + 8) + 0x18) == 1) {
          local_60 = local_60 & 0xffffff;
          local_54 = piVar3;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (*(undefined4 *)(this + 0x20),&local_54,local_60);
        }
        else {
          iVar4 = (**(code **)(*piVar3 + 0x38))(piVar3);
          local_48 = *(float *)(iVar4 + 0x30);
          local_40 = *(float *)(iVar4 + 0x38);
          local_44 = *(undefined4 *)(iVar4 + 0x34);
          dVar9 = (double)((*(float **)(this + 0x14))[2] - local_40);
          dVar8 = (double)(**(float **)(this + 0x14) - local_48);
          dVar7 = (double)(**(code **)(*piVar3 + 0x40))(piVar3);
          if ((float)((double)*(float *)(this + 0x18) + dVar7) *
              (float)((double)*(float *)(this + 0x18) + dVar7) <=
              (float)(dVar8 * dVar8 + (double)(float)(dVar9 * dVar9))) {
            local_58 = local_58 & 0xffffff;
            local_4c = piVar3;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                      (*(undefined4 *)(this + 0x24),&local_4c,local_58);
          }
          else {
            local_5c = local_5c & 0xffffff;
            local_50 = piVar3;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                      (*(undefined4 *)(this + 0x20),&local_50,local_5c);
          }
        }
      }
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)*(Node **)(param_1 + 8) != 0) {
        getAllObjects(this,*(Node **)(param_1 + 8));
      }
      uVar6 = uVar6 + 1;
      param_1 = param_1 + 4;
    } while (uVar6 < 4);
  }
  return;
}


