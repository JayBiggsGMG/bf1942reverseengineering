// Original: getSensedObjects
// Cleaned: getSensedObjects
// Address: 0x08328E90


/* dice::ref2::world::SonarObject::getSensedObjects(std::vector<std::pair<dice::ref2::world::IObject*,
   float>, std::allocator<std::pair<dice::ref2::world::IObject*, float> > >&) const */

void __thiscall dice::ref2::world::SonarObject::getSensedObjects(SonarObject *this,vector *param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  byte bVar10;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *local_84;
  float local_80;
  int local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  ObjectFlagPredicator local_2c [28];
  
  piVar7 = (int *)getRootParent((ICompositeObject *)this);
  piVar8 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar8 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_ICompositeObject);
  }
  while (piVar8 != (int *)0x0) {
    piVar7 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_IPlayerControlObject,piVar8,piVar8);
    if (piVar7 != (int *)0x0) goto LAB_08328efd;
    piVar7 = (int *)piVar8[0x14];
    piVar8 = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_ICompositeObject,this,this);
    }
  }
  piVar7 = (int *)0x0;
LAB_08328efd:
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x74))(piVar7);
  }
  local_74 = 0;
  local_70 = 0;
  iVar9 = *(int *)(param_1 + 4);
  iVar2 = *(int *)param_1;
  iVar6 = iVar2;
  if (iVar9 - iVar2 >> 3 == 0) {
    std::
    vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>
    ::_M_fill_insert((vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>
                      *)param_1,iVar9,0,&local_74);
  }
  else {
    while (local_7c = iVar6, local_7c != iVar9) {
      iVar6 = local_7c + 8;
    }
    *(uint *)(param_1 + 4) = iVar9 - (iVar9 - iVar2 & 0xfffffff8U);
    local_78 = iVar2;
  }
  piVar7 = (int *)(**(code **)(*objectManager + 0x74))(objectManager);
  ObjectFlagPredicator::ObjectFlagPredicator(local_2c,0x2000000);
  iVar9 = (**(code **)(*(int *)this + 0x40))(this);
  local_4c = *(float *)(iVar9 + 0x30);
  local_48 = *(float *)(iVar9 + 0x34);
  local_44 = *(float *)(iVar9 + 0x38);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  (**(code **)(*objectManager + 0x30))
            (objectManager,&local_4c,*(undefined4 *)(*(int *)(this + 0x104) + 0x150),piVar7,local_2c
            );
  fVar5 = *(float *)(*(int *)(this + 0x104) + 0x150) * *(float *)(*(int *)(this + 0x104) + 0x150);
  piVar8 = (int *)*piVar7;
  if (piVar8 != (int *)piVar7[1]) {
    do {
      piVar3 = (int *)*piVar8;
      if ((piVar3 != (int *)0x0) &&
         (iVar9 = (**(code **)(*piVar3 + 0x28))(piVar3,0xc4a4,0xc4a4,local_2c), iVar9 != 0)) {
        iVar9 = (**(code **)(*piVar3 + 0x40))(piVar3);
        local_6c = local_3c - *(float *)(iVar9 + 0x30);
        local_68 = local_38 - *(float *)(iVar9 + 0x34);
        local_64 = local_34 - *(float *)(iVar9 + 0x38);
        iVar9 = *(int *)(this + 0x104);
        if (*(char *)(iVar9 + 0x155) == '\0') {
          bVar10 = 0.0 < local_68 | (byte)((ushort)((ushort)NAN(local_68) << 10) >> 8) |
                   (byte)((ushort)((ushort)(local_68 == 0.0) << 0xe) >> 8);
        }
        else {
          bVar10 = local_68 < 0.0 | (byte)((ushort)((ushort)NAN(local_68) << 10) >> 8) |
                   (byte)((ushort)((ushort)(local_68 == 0.0) << 0xe) >> 8);
        }
        local_5c = local_6c;
        local_58 = local_68;
        local_54 = local_64;
        local_4c = local_6c;
        local_48 = local_68;
        local_44 = local_64;
        if ((bVar10 != 0) &&
           (local_48 = 0.0, local_6c * local_6c + 0.0 + local_64 * local_64 <= fVar5)) {
          if (*(char *)(iVar9 + 0x155) == '\0') {
            fVar1 = *(float *)(iVar9 + 0x150);
            bVar10 = local_68 < fVar1 |
                     (byte)((ushort)((ushort)(NAN(local_68) || NAN(fVar1)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(local_68 == fVar1) << 0xe) >> 8);
          }
          else {
            fVar1 = local_68 * local_68;
            bVar10 = fVar1 < fVar5 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar5)) << 10) >> 8)
                     | (byte)((ushort)((ushort)(fVar1 == fVar5) << 0xe) >> 8);
          }
          if (bVar10 != 0) {
            local_80 = 1.0 - local_68 / *(float *)(iVar9 + 0x150);
            piVar4 = *(int **)(param_1 + 4);
            local_84 = piVar3;
            if (piVar4 == *(int **)(param_1 + 8)) {
              std::
              vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>
              ::_M_insert_aux((vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>
                               *)param_1,piVar4,&local_84,local_80);
            }
            else {
              if (piVar4 != (int *)0x0) {
                *piVar4 = (int)piVar3;
                piVar4[1] = (int)local_80;
              }
              *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 8;
            }
          }
        }
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != (int *)piVar7[1]);
  }
  return;
}

