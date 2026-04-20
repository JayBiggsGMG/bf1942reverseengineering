/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::findControlPoint
 * Entry: 00673e1c
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::findControlPoint(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&)
    */

ulonglong __thiscall
dice::bf::ai::BFEnvironment::findControlPoint(BFEnvironment *this,Vec2 *param_1,Vec2 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  Vec2 *pVVar3;
  char cVar4;
  ulonglong uVar5;
  int iVar6;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  local_40 = 0.0;
  local_3c = 0.0;
  piVar1 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))();
  uVar5 = 0;
  iVar6 = 0;
  while( true ) {
    if ((ulonglong)(uint)piVar1[1] <= (uVar5 & 0xffffffff)) {
      return 0xffffffffffffffff;
    }
    puVar2 = (undefined4 *)(**(code **)(**(int **)(*piVar1 + iVar6) + 0x30))();
    local_30 = puVar2[2];
    local_34 = puVar2[1];
    local_38 = *puVar2;
    pVVar3 = (Vec2 *)ref2::vec3ToVec2XZ((Vec3 *)&local_38,(Vec2 *)&local_40);
    cVar4 = ref2::insideCentreBox(pVVar3,param_1,param_2);
    if (cVar4 != '\0') break;
    uVar5 = uVar5 + 1;
    iVar6 = iVar6 + 4;
  }
  return uVar5;
}


