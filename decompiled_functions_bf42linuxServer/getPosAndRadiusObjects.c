// Original: getPosAndRadiusObjects
// Cleaned: getPosAndRadiusObjects
// Address: 0x081ABCC0


/* dice::ref2::world::QuadTreeCuller::getPosAndRadiusObjects(dice::ref2::world::QuadTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::QuadTreeCuller::getPosAndRadiusObjects(QuadTreeCuller *this,Node *param_1)

{
  float *pfVar1;
  int *piVar2;
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  longdouble lVar9;
  float fVar10;
  int *local_40;
  int *local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  pfVar1 = *(float **)(this + 0x14);
  local_2c = *(float *)(param_1 + 0x18) - *pfVar1;
  local_38 = *(float *)(param_1 + 0x1c) - pfVar1[1];
  local_34 = *(float *)(param_1 + 0x20) - pfVar1[2];
  if (local_34 * local_34 + local_2c * local_2c <=
      (*(float *)(param_1 + 0x24) + *(float *)(this + 0x18)) *
      (*(float *)(param_1 + 0x24) + *(float *)(this + 0x18))) {
    local_3c = *(int **)(param_1 + 0x28);
    piVar7 = (int *)*local_3c;
    local_28 = local_38;
    local_24 = local_34;
    if (piVar7 != local_3c) {
      do {
        iVar6 = piVar7[2];
        if (*(int *)(iVar6 + 0x10) != *(int *)(this + 0x70)) {
          *(int *)(iVar6 + 0x10) = *(int *)(this + 0x70);
          piVar2 = *(int **)(piVar7[2] + 0xc);
          if (*(undefined4 **)(this + 0x28) == (undefined4 *)0x0) {
LAB_081abd7b:
            iVar6 = (**(code **)(*piVar2 + 0x40))(piVar2);
            fVar10 = distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                               (*(BaseVector3 **)(this + 0x14),(BaseVector3 *)(iVar6 + 0x30));
            lVar9 = (longdouble)(**(code **)(*piVar2 + 0x48))(piVar2);
            if ((longdouble)fVar10 <
                (lVar9 + (longdouble)*(float *)(this + 0x18)) *
                (lVar9 + (longdouble)*(float *)(this + 0x18))) {
              pvVar3 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x20);
              puVar4 = *(undefined4 **)(pvVar3 + 4);
              local_40 = piVar2;
              if (puVar4 == *(undefined4 **)(pvVar3 + 8)) {
                std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                          (pvVar3,puVar4,&local_40,puVar4);
              }
              else {
                iVar6 = 0;
                if (puVar4 != (undefined4 *)0x0) {
                  *puVar4 = piVar2;
                  iVar6 = *(int *)(pvVar3 + 4);
                }
                *(int *)(pvVar3 + 4) = iVar6 + 4;
              }
            }
          }
          else {
            cVar5 = (**(code **)**(undefined4 **)(this + 0x28))
                              (*(undefined4 *)(this + 0x28),piVar2,iVar6,iVar6);
            if (cVar5 != '\0') goto LAB_081abd7b;
          }
          local_3c = *(int **)(param_1 + 0x28);
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != local_3c);
    }
    if (*(int *)(param_1 + 8) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)*(Node **)(param_1 + uVar8 * 4 + 8) != 0) {
          getPosAndRadiusObjects(this,*(Node **)(param_1 + uVar8 * 4 + 8));
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 4);
    }
  }
  return;
}

