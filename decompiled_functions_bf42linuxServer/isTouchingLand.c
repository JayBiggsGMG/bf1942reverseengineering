// Original: isTouchingLand
// Cleaned: isTouchingLand
// Address: 0x085DD770


/* dice::bf::ai::AIObjectPhysical::isTouchingLand(dice::ref2::Vec3&) */

byte __thiscall dice::bf::ai::AIObjectPhysical::isTouchingLand(AIObjectPhysical *this,Vec3 *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  cVar1 = hasPhysicsEnabled(this);
  if (cVar1 == '\0') {
    iVar3 = (**(code **)(**(int **)(this + 4) + 0x98))(*(undefined4 *)(this + 4),2);
    if (iVar3 == 0) {
      return 1;
    }
    local_34 = 0;
    local_30 = 0;
    puVar4 = (undefined4 *)(**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4));
    local_28 = puVar4[1];
    local_2c = *puVar4;
    local_24 = puVar4[2];
    ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_34);
    bVar2 = (**(code **)(*IAIPathfinding::instance + 0x78))
                      (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar3 + 0x14) + 4),
                       &local_34);
    bVar2 = bVar2 ^ 1;
  }
  else {
    iVar3 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
    bVar2 = (**(code **)(**(int **)(iVar3 + 100) + 0x68))(*(int **)(iVar3 + 100),param_1);
  }
  return bVar2;
}

