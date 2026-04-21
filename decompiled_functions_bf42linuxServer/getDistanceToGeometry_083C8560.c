// Original: getDistanceToGeometry
// Cleaned: getDistanceToGeometry
// Address: 0x083C8560


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::GridCollisionMesh::getDistanceToGeometry(bool, dice::ref2::Mat4 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3&, dice::ref2::Vec3&, float&,
   float&, float&, int*) const */

undefined4 __thiscall
dice::ref2::geom::GridCollisionMesh::getDistanceToGeometry
          (GridCollisionMesh *this,bool param_1,Mat4 *param_2,Vec3 *param_3,Vec3 *param_4,
          Vec3 *param_5,Vec3 *param_6,float *param_7,float *param_8,float *param_9,int *param_10)

{
  float fVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  pair *ppVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  pair *local_9c;
  pair *local_98;
  float local_94;
  int local_90;
  pair *local_8c;
  pair *local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)*(uint *)(this + 0x28) / (*(float *)(this + 0x14) - *(float *)(this + 0xc));
  local_2c = *(float *)param_3 - *(float *)(param_2 + 0x30);
  local_28 = *(float *)(param_3 + 4) - *(float *)(param_2 + 0x34);
  local_24 = *(float *)(param_3 + 8) - *(float *)(param_2 + 0x38);
  local_34 = *(float *)(this + 0x10);
  local_3c = *(float *)(this + 0xc);
  local_38 = 0.0;
  if (_DAT_0869da28 <
      *(float *)(param_4 + 8) * *(float *)(param_4 + 8) + *(float *)param_4 * *(float *)param_4) {
    local_40 = *(undefined4 *)(this + 0x18);
    local_6c = *(float *)param_4;
    local_68 = *(float *)(param_4 + 4);
    local_64 = *(float *)(param_4 + 8);
    local_5c = local_2c;
    local_58 = local_28;
    local_54 = local_24;
    local_4c = local_3c;
    local_48 = *(float *)(this + 0x14);
    local_44 = local_34;
    cVar2 = (anonymous_namespace)::CohenSutherland::clipPosDir
                      ((CohenSutherland *)&local_4c,(Vec3 *)&local_5c,(Vec3 *)&local_6c);
    if (cVar2 == '\0') {
      return 0;
    }
    local_7c = local_5c - local_3c;
    local_78 = local_58 - local_38;
    local_74 = local_54 - local_34;
    local_8c = (pair *)(local_7c + local_6c);
    local_88 = (pair *)(local_68 + local_78);
    local_84 = local_74 + local_64;
    iVar8 = (int)ROUND(local_7c * fVar1);
    iVar6 = (int)ROUND(local_74 * fVar1);
    iVar7 = (int)ROUND((float)local_8c * fVar1);
    iVar3 = (int)ROUND(fVar1 * local_84);
  }
  else {
    local_8c = (pair *)(local_2c - local_3c);
    local_88 = (pair *)(local_28 - 0.0);
    local_84 = local_24 - local_34;
    iVar8 = (int)ROUND((float)local_8c * fVar1);
    iVar3 = (int)ROUND(fVar1 * local_84);
    iVar6 = iVar3;
    iVar7 = iVar8;
  }
  local_9c = local_8c;
  local_98 = local_88;
  local_94 = local_84;
  (anonymous_namespace)::Bresenham::Bresenham((Bresenham *)&local_9c,iVar8,iVar6,iVar7,iVar3);
  do {
    do {
      cVar2 = (anonymous_namespace)::Bresenham::step((Bresenham *)&local_9c);
      ppVar5 = local_9c;
      if (cVar2 == '\0') {
        for (; ppVar5 != local_98; ppVar5 = ppVar5 + 8) {
        }
        std::__simple_alloc<std::pair<int,int>,std::__default_alloc_template<true,0>>::deallocate
                  (local_9c,(int)local_94 - (int)local_9c >> 3);
        return 0;
      }
      iVar8 = *(int *)(local_9c + local_90 * 8);
      iVar3 = *(int *)(local_9c + local_90 * 8 + 4);
    } while ((((iVar8 < 0) || (iVar6 = *(int *)(this + 0x28), iVar6 <= iVar8)) || (iVar3 < 0)) ||
            (iVar6 <= iVar3));
    iVar8 = *(int *)((iVar3 + iVar8 * iVar6) * 4 + *(int *)(this + 0x2c));
    while (uVar4 = (uint)*(ushort *)(iVar8 * 2 + *(int *)(this + 0x38)), uVar4 != 0xffff) {
      cVar2 = GridCollisionLeaf::checkCollisions
                        ((GridCollisionLeaf *)(uVar4 * 0x40 + *(int *)(this + 0x1c)),this,
                         (Vec3 *)&local_2c,param_4,param_5,param_6,param_7,param_8,param_9,param_10)
      ;
      if (cVar2 != '\0') {
        *(float *)param_6 = *(float *)(param_2 + 0x30) + *(float *)param_6;
        *(float *)(param_6 + 4) = *(float *)(param_2 + 0x34) + *(float *)(param_6 + 4);
        *(float *)(param_6 + 8) = *(float *)(param_2 + 0x38) + *(float *)(param_6 + 8);
        for (ppVar5 = local_9c; ppVar5 != local_98; ppVar5 = ppVar5 + 8) {
        }
        std::__simple_alloc<std::pair<int,int>,std::__default_alloc_template<true,0>>::deallocate
                  (local_9c,(int)local_94 - (int)local_9c >> 3);
        return 1;
      }
      iVar8 = iVar8 + 1;
    }
  } while( true );
}

