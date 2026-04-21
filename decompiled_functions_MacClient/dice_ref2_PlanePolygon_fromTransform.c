/*
 * Program: Battlefield 1942
 * Function: dice::ref2::PlanePolygon::fromTransform
 * Entry: 0060a104
 * Naming: semantic
 */


/* dice::ref2::PlanePolygon::fromTransform(dice::ref2::Mat4 const&) */

void __thiscall dice::ref2::PlanePolygon::fromTransform(PlanePolygon *this,Mat4 *param_1)

{
  int iVar1;
  int iVar2;
  PlanePolygon *this_00;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 auStack_d0 [4];
  undefined1 *local_cc;
  undefined1 auStack_c8 [4];
  undefined4 local_c4;
  undefined1 *local_c0 [2];
  float local_b8;
  float local_b4;
  __list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> a_Stack_b0 [4];
  undefined1 auStack_ac [4];
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  
  iVar2 = FUN_007a44ac(this);
  std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::__list_deleter(a_Stack_b0)
  ;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_a4 = 0.0;
  local_a0 = 0.0;
  local_9c = 0.0;
  this_00 = operator_new(0xc);
  if (this_00 != (PlanePolygon *)0x0) {
    PlanePolygon(this_00);
  }
  dVar13 = (double)*(float *)(param_1 + 0x18);
  dVar14 = (double)*(float *)(param_1 + 8);
  dVar15 = (double)*(float *)(param_1 + 0x28);
  dVar16 = (double)*(float *)(param_1 + 0x38);
  dVar17 = (double)*(float *)(param_1 + 0x14);
  dVar6 = (double)*(float *)(param_1 + 4);
  dVar7 = (double)*(float *)(param_1 + 0x24);
  dVar8 = (double)*(float *)(param_1 + 0x34);
  dVar9 = (double)*(float *)(param_1 + 0x10);
  dVar10 = (double)*(float *)param_1;
  dVar11 = (double)*(float *)(param_1 + 0x20);
  dVar12 = (double)*(float *)(param_1 + 0x30);
  for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    vec2ToVec3XZ((Vec2 *)(iVar1 + 8),(Vec3 *)&local_a4);
    local_94 = local_a0;
    dVar3 = (double)local_a0;
    local_98 = local_a4;
    dVar4 = (double)local_a4;
    local_90 = local_9c;
    dVar5 = (double)local_9c;
    local_9c = (float)(dVar16 + (double)(float)(dVar15 * dVar5 +
                                               (double)(float)(dVar14 * dVar4 +
                                                              (double)(float)(dVar13 * dVar3))));
    local_a0 = (float)(dVar8 + (double)(float)(dVar7 * dVar5 +
                                              (double)(float)(dVar6 * dVar4 +
                                                             (double)(float)(dVar17 * dVar3))));
    local_a4 = (float)(dVar12 + (double)(float)(dVar11 * dVar5 +
                                               (double)(float)(dVar10 * dVar4 +
                                                              (double)(float)(dVar9 * dVar3))));
    vec3ToVec2XZ((Vec3 *)&local_a4,(Vec2 *)&local_b8);
    local_cc = auStack_ac;
    std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::insert
              (auStack_d0,a_Stack_b0,&local_cc,&local_b8);
  }
  setVertices(this_00,(list *)a_Stack_b0);
  local_c4 = local_a8;
  local_c0[0] = auStack_ac;
  std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::erase
            (auStack_c8,a_Stack_b0,&local_c4,local_c0);
  FUN_007a44f8(this_00);
  return;
}


