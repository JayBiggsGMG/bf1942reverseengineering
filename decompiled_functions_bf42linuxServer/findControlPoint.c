// Original: findControlPoint
// Cleaned: findControlPoint
// Address: 0x085EC410


/* dice::bf::ai::BFEnvironment::findControlPoint(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&)
    */

uint __thiscall
dice::bf::ai::BFEnvironment::findControlPoint(BFEnvironment *this,Vec2 *param_1,Vec2 *param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  Vec2 *pVVar5;
  uint uVar6;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  
  uVar6 = 0;
  local_164 = 0;
  local_160 = 0;
  piVar3 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))(ref2::world::objectManager);
  while( true ) {
    if ((uint)(piVar3[1] - *piVar3 >> 2) <= uVar6) {
      return 0xffffffff;
    }
    piVar1 = *(int **)(*piVar3 + uVar6 * 4);
    puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x38))(piVar1);
    local_15c = *puVar4;
    local_158 = puVar4[1];
    local_154 = puVar4[2];
    pVVar5 = (Vec2 *)ref2::vec3ToVec2XZ((Vec3 *)&local_15c,(Vec2 *)&local_164);
    cVar2 = ref2::insideCentreBox(pVVar5,param_1,param_2);
    if (cVar2 != '\0') break;
    uVar6 = uVar6 + 1;
  }
  return uVar6;
}

