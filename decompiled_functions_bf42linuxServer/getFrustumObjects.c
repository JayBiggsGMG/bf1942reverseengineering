// Original: getFrustumObjects
// Cleaned: getFrustumObjects
// Address: 0x081AC040


/* dice::ref2::world::QuadTreeCuller::getFrustumObjects(dice::ref2::world::QuadTreeCuller::Node*) */

void __thiscall
dice::ref2::world::QuadTreeCuller::getFrustumObjects(QuadTreeCuller *this,Node *param_1)

{
  undefined4 uVar1;
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 local_44;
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
          if (*(int *)(iVar5 + 0x10) != *(int *)(this + 0x70)) {
            *(int *)(iVar5 + 0x10) = *(int *)(this + 0x70);
            uVar1 = *(undefined4 *)(piVar6[2] + 0xc);
            if ((*(undefined4 **)(this + 0x28) == (undefined4 *)0x0) ||
               (cVar4 = (**(code **)**(undefined4 **)(this + 0x28))
                                  (*(undefined4 *)(this + 0x28),uVar1,iVar5,iVar5), cVar4 != '\0'))
            {
              pvVar2 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x24);
              puVar3 = *(undefined4 **)(pvVar2 + 4);
              local_44 = uVar1;
              if (puVar3 == *(undefined4 **)(pvVar2 + 8)) {
                std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                          (pvVar2,puVar3,&local_44,puVar3);
              }
              else {
                iVar5 = 0;
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = uVar1;
                  iVar5 = *(int *)(pvVar2 + 4);
                }
                *(int *)(pvVar2 + 4) = iVar5 + 4;
              }
            }
            local_3c = *(int **)(param_1 + 0x28);
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != local_3c);
      }
      if (*(int *)(param_1 + 8) != 0) {
        uVar7 = 0;
        do {
          if (*(int *)*(Node **)(param_1 + uVar7 * 4 + 8) != 0) {
            getFrustumObjects(this,*(Node **)(param_1 + uVar7 * 4 + 8));
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 4);
      }
    }
    else {
      *(Node **)(this + 0x14) = param_1 + 0x18;
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x24);
      getAllObjects(this,param_1);
    }
  }
  return;
}

