// Original: getAllObjects
// Cleaned: getAllObjects
// Address: 0x081ABEB0


/* dice::ref2::world::QuadTreeCuller::getAllObjects(dice::ref2::world::QuadTreeCuller::Node*) */

void __thiscall dice::ref2::world::QuadTreeCuller::getAllObjects(QuadTreeCuller *this,Node *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int **ppiVar5;
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  longdouble lVar10;
  int *piVar11;
  int *local_44;
  int *local_40;
  float local_3c;
  float local_38;
  int *local_30;
  int *local_2c;
  undefined4 local_28;
  float local_24;
  
  local_2c = *(int **)(param_1 + 0x28);
  piVar7 = (int *)*local_2c;
  if (piVar7 != local_2c) {
    do {
      iVar4 = piVar7[2];
      if (*(int *)(iVar4 + 0x10) != *(int *)(this + 0x70)) {
        *(int *)(iVar4 + 0x10) = *(int *)(this + 0x70);
        piVar11 = *(int **)(piVar7[2] + 0xc);
        if ((*(undefined4 **)(this + 0x28) == (undefined4 *)0x0) ||
           (cVar3 = (**(code **)**(undefined4 **)(this + 0x28))
                              (*(undefined4 *)(this + 0x28),piVar11,iVar4,iVar4), cVar3 != '\0')) {
          if (*(int *)(piVar7[2] + 0x18) - *(int *)(piVar7[2] + 0x14) >> 3 == 1) {
            pvVar6 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x20);
            piVar8 = *(int **)(pvVar6 + 4);
            local_30 = piVar11;
            if (piVar8 == *(int **)(pvVar6 + 8)) {
              ppiVar5 = &local_30;
              piVar11 = piVar8;
              goto LAB_081abfe2;
            }
          }
          else {
            iVar4 = (**(code **)(*piVar11 + 0x40))(piVar11);
            local_2c = *(int **)(iVar4 + 0x30);
            local_28 = *(undefined4 *)(iVar4 + 0x34);
            local_24 = *(float *)(iVar4 + 0x38);
            local_3c = **(float **)(this + 0x14) - (float)local_2c;
            local_38 = (*(float **)(this + 0x14))[2] - local_24;
            fVar1 = local_3c * local_3c;
            fVar2 = local_38 * local_38;
            lVar10 = (longdouble)(**(code **)(*piVar11 + 0x48))(piVar11);
            if ((lVar10 + (longdouble)*(float *)(this + 0x18)) *
                (lVar10 + (longdouble)*(float *)(this + 0x18)) <= (longdouble)(fVar2 + fVar1)) {
              pvVar6 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x24);
              piVar8 = *(int **)(pvVar6 + 4);
              local_44 = piVar11;
              if (piVar8 == *(int **)(pvVar6 + 8)) {
                ppiVar5 = &local_44;
                goto LAB_081abfe2;
              }
            }
            else {
              pvVar6 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x20);
              piVar8 = *(int **)(pvVar6 + 4);
              local_40 = piVar11;
              if (piVar8 == *(int **)(pvVar6 + 8)) {
                ppiVar5 = &local_40;
                piVar11 = piVar8;
LAB_081abfe2:
                std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                          (pvVar6,piVar8,ppiVar5,piVar11);
                goto LAB_081abf93;
              }
            }
          }
          iVar4 = 0;
          if (piVar8 != (int *)0x0) {
            *piVar8 = (int)piVar11;
            iVar4 = *(int *)(pvVar6 + 4);
          }
          *(int *)(pvVar6 + 4) = iVar4 + 4;
        }
LAB_081abf93:
        local_2c = *(int **)(param_1 + 0x28);
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != local_2c);
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar9 = 0;
    do {
      if (*(int *)*(Node **)(param_1 + uVar9 * 4 + 8) != 0) {
        getAllObjects(this,*(Node **)(param_1 + uVar9 * 4 + 8));
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 4);
  }
  return;
}

