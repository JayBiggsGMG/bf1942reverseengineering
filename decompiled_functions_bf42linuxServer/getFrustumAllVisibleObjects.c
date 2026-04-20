// Original: getFrustumAllVisibleObjects
// Cleaned: getFrustumAllVisibleObjects
// Address: 0x081AC170


/* dice::ref2::world::QuadTreeCuller::getFrustumAllVisibleObjects(dice::ref2::world::QuadTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::QuadTreeCuller::getFrustumAllVisibleObjects(QuadTreeCuller *this,Node *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int **ppiVar4;
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  longdouble lVar9;
  int *piVar10;
  int *local_44;
  int *local_40;
  float local_3c;
  float local_38;
  int *local_30;
  int *local_2c;
  undefined4 local_28;
  float local_24;
  
  local_2c = *(int **)(param_1 + 0x28);
  piVar6 = (int *)*local_2c;
  if (piVar6 != local_2c) {
    do {
      iVar3 = piVar6[2];
      piVar10 = *(int **)(iVar3 + 0xc);
      if (((*(byte *)(piVar10 + 1) & 2) != 0) && (*(int *)(iVar3 + 0x10) != *(int *)(this + 0x70)))
      {
        *(int *)(iVar3 + 0x10) = *(int *)(this + 0x70);
        if (*(int *)(piVar6[2] + 0x18) - *(int *)(piVar6[2] + 0x14) >> 3 == 1) {
          pvVar5 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x20);
          piVar7 = *(int **)(pvVar5 + 4);
          local_30 = piVar10;
          if (piVar7 != *(int **)(pvVar5 + 8)) goto LAB_081ac244;
          ppiVar4 = &local_30;
          piVar10 = piVar7;
        }
        else {
          iVar3 = (**(code **)(*piVar10 + 0x40))(piVar10);
          local_2c = *(int **)(iVar3 + 0x30);
          local_28 = *(undefined4 *)(iVar3 + 0x34);
          local_24 = *(float *)(iVar3 + 0x38);
          local_3c = **(float **)(this + 0x14) - (float)local_2c;
          local_38 = (*(float **)(this + 0x14))[2] - local_24;
          fVar1 = local_3c * local_3c;
          fVar2 = local_38 * local_38;
          lVar9 = (longdouble)(**(code **)(*piVar10 + 0x48))(piVar10);
          if ((lVar9 + (longdouble)*(float *)(this + 0x18)) *
              (lVar9 + (longdouble)*(float *)(this + 0x18)) <= (longdouble)(fVar2 + fVar1)) {
            pvVar5 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x24);
            piVar7 = *(int **)(pvVar5 + 4);
            local_44 = piVar10;
            if (piVar7 != *(int **)(pvVar5 + 8)) goto LAB_081ac244;
            ppiVar4 = &local_44;
          }
          else {
            pvVar5 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x20);
            piVar7 = *(int **)(pvVar5 + 4);
            local_40 = piVar10;
            if (piVar7 != *(int **)(pvVar5 + 8)) {
LAB_081ac244:
              iVar3 = 0;
              if (piVar7 != (int *)0x0) {
                *piVar7 = (int)piVar10;
                iVar3 = *(int *)(pvVar5 + 4);
              }
              *(int *)(pvVar5 + 4) = iVar3 + 4;
              local_2c = *(int **)(param_1 + 0x28);
              goto LAB_081ac25c;
            }
            ppiVar4 = &local_40;
            piVar10 = piVar7;
          }
        }
        std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                  (pvVar5,piVar7,ppiVar4,piVar10);
        local_2c = *(int **)(param_1 + 0x28);
      }
LAB_081ac25c:
      piVar6 = (int *)*piVar6;
    } while (piVar6 != local_2c);
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar8 = 0;
    do {
      if (*(int *)*(Node **)(param_1 + uVar8 * 4 + 8) != 0) {
        getFrustumAllVisibleObjects(this,*(Node **)(param_1 + uVar8 * 4 + 8));
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 4);
  }
  return;
}

