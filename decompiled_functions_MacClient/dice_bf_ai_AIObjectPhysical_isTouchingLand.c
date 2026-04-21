/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::isTouchingLand
 * Entry: 0065c3b8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::isTouchingLand(dice::ref2::Vec3&) */

ulonglong __thiscall
dice::bf::ai::AIObjectPhysical::isTouchingLand(AIObjectPhysical *this,Vec3 *param_1)

{
  char cVar5;
  int iVar2;
  ulonglong uVar1;
  undefined4 *puVar3;
  uint uVar4;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  cVar5 = hasPhysicsEnabled(this);
  if (cVar5 == '\0') {
    iVar2 = (**(code **)(**(int **)(this + 4) + 0x98))(*(int **)(this + 4),2);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      local_30 = 0.0;
      local_2c = 0.0;
      puVar3 = (undefined4 *)(**(code **)(**(int **)(this + 4) + 0x1c))();
      local_20 = puVar3[2];
      local_24 = puVar3[1];
      local_28 = *puVar3;
      ref2::vec3ToVec2XZ((Vec3 *)&local_28,(Vec2 *)&local_30);
      uVar4 = (**(code **)(*IAIPathfinding::instance + 0x78))
                        (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4),
                         &local_30);
      uVar1 = (ulonglong)(LZCOUNT(uVar4 & 0xff) << 0x20) >> 0x25;
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(this + 4) + 0x10))();
    uVar1 = (**(code **)(**(int **)(iVar2 + 100) + 0x68))(*(int **)(iVar2 + 100),param_1);
  }
  return uVar1;
}


