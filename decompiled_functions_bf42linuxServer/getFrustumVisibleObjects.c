// Original: getFrustumVisibleObjects
// Cleaned: getFrustumVisibleObjects
// Address: 0x081AC2F0


/* dice::ref2::world::QuadTreeCuller::getFrustumVisibleObjects(dice::ref2::world::QuadTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::QuadTreeCuller::getFrustumVisibleObjects(QuadTreeCuller *this,Node *param_1)

{
  int iVar1;
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int local_44;
  bool local_3d;
  int *local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_2c = *(undefined4 *)(param_1 + 0x18);
  local_24 = *(undefined4 *)(param_1 + 0x20);
  local_28 = *(undefined4 *)(*(int *)(this + 0x2c) + 0x100);
  cVar4 = insideFrustum(*(Frustum **)(this + 0x2c),(Vec3 *)&local_2c,*(float *)(param_1 + 0x24),
                        &local_3d);
  if (cVar4 != '\0') {
    if (local_3d == false) {
      local_3c = *(int **)(param_1 + 0x28);
      piVar6 = (int *)*local_3c;
      if (piVar6 != local_3c) {
        do {
          iVar5 = piVar6[2];
          iVar1 = *(int *)(iVar5 + 0xc);
          if ((*(byte *)(iVar1 + 4) & 2) != 0) {
            if (*(int *)(iVar5 + 0x10) != *(int *)(this + 0x70)) {
              *(int *)(iVar5 + 0x10) = *(int *)(this + 0x70);
              pvVar2 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x24);
              piVar3 = *(int **)(pvVar2 + 4);
              local_44 = iVar1;
              if (piVar3 == *(int **)(pvVar2 + 8)) {
                std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                          (pvVar2,piVar3,&local_44,iVar1);
              }
              else {
                iVar5 = 0;
                if (piVar3 != (int *)0x0) {
                  *piVar3 = iVar1;
                  iVar5 = *(int *)(pvVar2 + 4);
                }
                *(int *)(pvVar2 + 4) = iVar5 + 4;
              }
              local_3c = *(int **)(param_1 + 0x28);
            }
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != local_3c);
      }
      if (*(int *)(param_1 + 8) != 0) {
        uVar7 = 0;
        do {
          if (*(int *)*(Node **)(param_1 + uVar7 * 4 + 8) != 0) {
            getFrustumVisibleObjects(this,*(Node **)(param_1 + uVar7 * 4 + 8));
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 4);
      }
    }
    else {
      *(Node **)(this + 0x14) = param_1 + 0x18;
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x24);
      getFrustumAllVisibleObjects(this,param_1);
    }
  }
  return;
}

