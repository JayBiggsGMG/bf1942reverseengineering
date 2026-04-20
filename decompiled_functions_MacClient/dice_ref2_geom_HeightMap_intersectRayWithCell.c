/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::intersectRayWithCell
 * Entry: 003076e4
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::intersectRayWithCell(int, int, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3&) */

undefined8 __thiscall
dice::ref2::geom::HeightMap::intersectRayWithCell
          (HeightMap *this,int param_1,int param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  
  lVar6 = (longlong)param_2;
  lVar5 = (longlong)param_1;
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  local_70 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  local_60 = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  if ((((param_1 & 1U) == 0) || ((param_2 & 1U) != 0)) &&
     (((param_1 & 1U) != 0 || ((param_2 & 1U) == 0)))) {
    uVar3 = (**(code **)(*(int *)this + 0x1c))(this,lVar5,lVar6);
    uStack_34 = param_1 ^ 0x80000000;
    uStack_3c = param_2 ^ 0x80000000;
    local_6c = (float)((double)(CONCAT44(local_40,uVar3) ^ 0x80000000) - 4503601774854144.0);
    local_70 = (float)((double)(CONCAT44(local_38,param_1) ^ 0x80000000) - 4503601774854144.0);
    local_68 = (float)((double)(CONCAT44(local_40,param_2) ^ 0x80000000) - 4503601774854144.0);
    uVar3 = (**(code **)(*(int *)this + 0x1c))(this,lVar5,lVar6 + 1);
    uStack_3c = param_1 ^ 0x80000000;
    uStack_34 = param_2 + 1U ^ 0x80000000;
    local_60 = (float)((double)(CONCAT44(local_38,uVar3) ^ 0x80000000) - 4503601774854144.0);
    local_64 = (float)((double)(CONCAT44(local_40,param_1) ^ 0x80000000) - 4503601774854144.0);
    local_5c = (float)((double)(CONCAT44(local_38,param_2 + 1U) ^ 0x80000000) - 4503601774854144.0);
    uVar3 = (**(code **)(*(int *)this + 0x1c))(this,lVar5 + 1);
    uStack_34 = param_1 + 1U ^ 0x80000000;
    uStack_3c = param_2 + 1U ^ 0x80000000;
    local_48 = (float)((double)(CONCAT44(local_40,uVar3) ^ 0x80000000) - 4503601774854144.0);
    local_4c = (float)((double)(CONCAT44(local_38,param_1 + 1U) ^ 0x80000000) - 4503601774854144.0);
    local_44 = (float)((double)(CONCAT44(local_40,param_2 + 1U) ^ 0x80000000) - 4503601774854144.0);
    cVar4 = intersectRayWithPlane
                      (this,param_3,param_4,(Vec3 *)&local_70,(Vec3 *)&local_64,(Vec3 *)&local_4c,
                       param_5);
    if (cVar4 != '\0') {
      uStack_34 = param_1 ^ 0x80000000;
      uStack_3c = param_2 ^ 0x80000000;
      fVar1 = *(float *)param_5 -
              (float)((double)(CONCAT44(local_38,param_1) ^ 0x80000000) - 4503601774854144.0);
      fVar2 = *(float *)(param_5 + 8) -
              (float)((double)(CONCAT44(local_40,param_2) ^ 0x80000000) - 4503601774854144.0);
      if ((((0.0 <= fVar1) && (fVar1 <= 1.0)) && (0.0 <= fVar2)) &&
         ((fVar2 <= 1.0 && (fVar1 <= fVar2)))) {
        return 1;
      }
    }
    uVar3 = (**(code **)(*(int *)this + 0x1c))(this,lVar5 + 1,lVar6);
    uStack_3c = param_1 + 1U ^ 0x80000000;
    uStack_34 = param_2 ^ 0x80000000;
    local_54 = (float)((double)(CONCAT44(local_38,uVar3) ^ 0x80000000) - 4503601774854144.0);
    local_58 = (float)((double)(CONCAT44(local_40,param_1 + 1U) ^ 0x80000000) - 4503601774854144.0);
    local_50 = (float)((double)(CONCAT44(local_38,param_2) ^ 0x80000000) - 4503601774854144.0);
    cVar4 = intersectRayWithPlane
                      (this,param_3,param_4,(Vec3 *)&local_70,(Vec3 *)&local_4c,(Vec3 *)&local_58,
                       param_5);
    if (cVar4 != '\0') {
      fVar1 = *(float *)param_5 -
              (float)((double)(CONCAT44(local_40,param_1) ^ 0x80000000) - 4503601774854144.0);
      fVar2 = *(float *)(param_5 + 8) -
              (float)((double)(CONCAT44(local_38,param_2) ^ 0x80000000) - 4503601774854144.0);
      if (((0.0 <= fVar1) && (fVar1 <= 1.0)) &&
         ((0.0 <= fVar2 && ((fVar2 <= 1.0 && (fVar2 <= fVar1)))))) {
        return 1;
      }
    }
  }
  else {
    uVar3 = (**(code **)(*(int *)this + 0x1c))(this,lVar5,lVar6);
    uStack_34 = param_1 ^ 0x80000000;
    uStack_3c = param_2 ^ 0x80000000;
    local_6c = (float)((double)(CONCAT44(local_40,uVar3) ^ 0x80000000) - 4503601774854144.0);
    local_70 = (float)((double)(CONCAT44(local_38,param_1) ^ 0x80000000) - 4503601774854144.0);
    local_68 = (float)((double)(CONCAT44(local_40,param_2) ^ 0x80000000) - 4503601774854144.0);
    uVar3 = (**(code **)(*(int *)this + 0x1c))(this,lVar5,lVar6 + 1);
    uStack_3c = param_1 ^ 0x80000000;
    uStack_34 = param_2 + 1U ^ 0x80000000;
    local_60 = (float)((double)(CONCAT44(local_38,uVar3) ^ 0x80000000) - 4503601774854144.0);
    local_64 = (float)((double)(CONCAT44(local_40,param_1) ^ 0x80000000) - 4503601774854144.0);
    local_5c = (float)((double)(CONCAT44(local_38,param_2 + 1U) ^ 0x80000000) - 4503601774854144.0);
    uVar3 = (**(code **)(*(int *)this + 0x1c))(this,lVar5 + 1,lVar6);
    uStack_34 = param_1 + 1U ^ 0x80000000;
    uStack_3c = param_2 ^ 0x80000000;
    local_54 = (float)((double)(CONCAT44(local_40,uVar3) ^ 0x80000000) - 4503601774854144.0);
    local_58 = (float)((double)(CONCAT44(local_38,param_1 + 1U) ^ 0x80000000) - 4503601774854144.0);
    local_50 = (float)((double)(CONCAT44(local_40,param_2) ^ 0x80000000) - 4503601774854144.0);
    cVar4 = intersectRayWithPlane
                      (this,param_3,param_4,(Vec3 *)&local_70,(Vec3 *)&local_64,(Vec3 *)&local_58,
                       param_5);
    if (cVar4 != '\0') {
      uStack_34 = param_1 ^ 0x80000000;
      uStack_3c = param_2 ^ 0x80000000;
      fVar1 = *(float *)param_5 -
              (float)((double)(CONCAT44(local_38,param_1) ^ 0x80000000) - 4503601774854144.0);
      fVar2 = *(float *)(param_5 + 8) -
              (float)((double)(CONCAT44(local_40,param_2) ^ 0x80000000) - 4503601774854144.0);
      if ((((0.0 <= fVar1) && (fVar1 <= 1.0)) && (0.0 <= fVar2)) &&
         ((fVar2 <= 1.0 && (fVar1 <= 1.0 - fVar2)))) {
        return 1;
      }
    }
    uVar3 = (**(code **)(*(int *)this + 0x1c))(this,lVar5 + 1,lVar6 + 1);
    uStack_3c = param_1 + 1U ^ 0x80000000;
    uStack_34 = param_2 + 1U ^ 0x80000000;
    local_48 = (float)((double)(CONCAT44(local_38,uVar3) ^ 0x80000000) - 4503601774854144.0);
    local_4c = (float)((double)(CONCAT44(local_40,param_1 + 1U) ^ 0x80000000) - 4503601774854144.0);
    local_44 = (float)((double)(CONCAT44(local_38,param_2 + 1U) ^ 0x80000000) - 4503601774854144.0);
    cVar4 = intersectRayWithPlane
                      (this,param_3,param_4,(Vec3 *)&local_58,(Vec3 *)&local_64,(Vec3 *)&local_4c,
                       param_5);
    if (cVar4 != '\0') {
      fVar1 = *(float *)param_5 -
              (float)((double)(CONCAT44(local_40,param_1) ^ 0x80000000) - 4503601774854144.0);
      fVar2 = *(float *)(param_5 + 8) -
              (float)((double)(CONCAT44(local_38,param_2) ^ 0x80000000) - 4503601774854144.0);
      if (((0.0 <= fVar1) && (fVar1 <= 1.0)) &&
         ((0.0 <= fVar2 && ((fVar2 <= 1.0 && (1.0 - fVar2 <= fVar1)))))) {
        return 1;
      }
    }
  }
  return 0;
}


