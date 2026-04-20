/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::getPosAndRadiusObjects
 * Entry: 001a8e30
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::getPosAndRadiusObjects(dice::ref2::world::QuadTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::QuadTreeCuller::getPosAndRadiusObjects(QuadTreeCuller *this,Node *param_1)

{
  float *pfVar1;
  Node *pNVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar6;
  int iVar5;
  uint uVar7;
  double dVar8;
  double dVar9;
  uint local_60;
  int *local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  pfVar1 = *(float **)(this + 0x14);
  local_50 = *(float *)(param_1 + 0x20) - pfVar1[2];
  local_58 = *(float *)(param_1 + 0x18) - *pfVar1;
  local_54 = *(float *)(param_1 + 0x1c) - pfVar1[1];
  if (local_58 * local_58 + local_50 * local_50 <=
      (*(float *)(this + 0x18) + *(float *)(param_1 + 0x24)) *
      (*(float *)(this + 0x18) + *(float *)(param_1 + 0x24))) {
    local_4c = local_58;
    local_48 = local_54;
    local_44 = local_50;
    for (pNVar2 = *(Node **)(param_1 + 0x30); pNVar2 != param_1 + 0x2c;
        pNVar2 = *(Node **)(pNVar2 + 4)) {
      if (*(int *)(this + 0x70) != *(int *)(*(int *)(pNVar2 + 8) + 0x10)) {
        *(int *)(*(int *)(pNVar2 + 8) + 0x10) = *(int *)(this + 0x70);
        puVar3 = *(undefined4 **)(this + 0x28);
        piVar4 = *(int **)(*(int *)(pNVar2 + 8) + 0xc);
        if ((puVar3 == (undefined4 *)0x0) ||
           (cVar6 = (**(code **)*puVar3)(puVar3,piVar4), cVar6 != '\0')) {
          iVar5 = (**(code **)(*piVar4 + 0x38))(piVar4);
          pfVar1 = *(float **)(this + 0x14);
          local_3c = *(float *)(iVar5 + 0x34) - pfVar1[1];
          local_40 = *(float *)(iVar5 + 0x30) - *pfVar1;
          local_38 = *(float *)(iVar5 + 0x38) - pfVar1[2];
          dVar9 = (double)(local_38 * local_38 + local_40 * local_40 + local_3c * local_3c);
          dVar8 = (double)(**(code **)(*piVar4 + 0x40))(piVar4);
          if (dVar9 < (double)((float)((double)*(float *)(this + 0x18) + dVar8) *
                              (float)((double)*(float *)(this + 0x18) + dVar8))) {
            local_60 = local_60 & 0xffffff;
            local_5c = piVar4;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                      (*(undefined4 *)(this + 0x20),&local_5c,local_60);
          }
        }
      }
    }
    if (*(int *)(param_1 + 8) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)*(Node **)(param_1 + 8) != 0) {
          getPosAndRadiusObjects(this,*(Node **)(param_1 + 8));
        }
        uVar7 = uVar7 + 1;
        param_1 = param_1 + 4;
      } while (uVar7 < 4);
    }
  }
  return;
}


