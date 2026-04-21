// Original: traceGoalPoint
// Cleaned: traceGoalPoint
// Address: 0x0852EA00


/* dice::bf::ai::BotMain::traceGoalPoint() */

void __thiscall dice::bf::ai::BotMain::traceGoalPoint(BotMain *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_260;
  undefined4 *local_250 [61];
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_100;
  int *local_fc;
  
  piVar3 = IAIPathfinding::instance;
  uVar6 = *(uint *)(this + 0x90) & 0xffff;
  if ((uVar6 == 0) ||
     (iVar4 = *informationManager + uVar6 * 8,
     (uint)*(ushort *)(iVar4 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  if (iVar4 != 0) {
    local_260 = 0;
    if (iVar4 != -0x24) {
      local_260 = *(int *)(iVar4 + 0x2c);
    }
    if (local_260 != 0) {
      iVar4 = *(int *)(this + 0x144);
      local_15c = *(int *)(iVar4 + 0xb0);
      local_158 = *(int *)(iVar4 + 0xb4);
      local_154 = *(int *)(iVar4 + 0xb8);
      iVar7 = *(int *)(iVar4 + 0xbc);
      local_150 = iVar7;
      if (local_15c == local_158) {
        local_150 = iVar7 + -4;
        local_158 = *(int *)(iVar7 + -4);
        local_15c = local_158 + 0x1f8;
        local_154 = local_15c;
      }
      iVar7 = local_15c;
      iVar8 = local_15c + -0xc;
      piVar1 = *(int **)(*(int *)(local_260 + 4) + 0x20);
      local_15c = iVar8;
      iVar5 = (**(code **)(*piVar1 + 0x98))(piVar1,2,iVar7,iVar7);
      (**(code **)(*piVar3 + 0x70))(piVar3,*(undefined4 *)(*(int *)(iVar5 + 0x14) + 4),iVar8);
      piVar1 = *(int **)(*(int *)(local_260 + 4) + 0x20);
      iVar5 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
      local_100 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4);
      local_fc = piVar3;
      local_250[0] = &local_10c;
      Bresenham<(anonymous_namespace)::MapTracing>::originalLine
                ((Bresenham<(anonymous_namespace)::MapTracing> *)local_250,*(int *)(iVar7 + -0xc),
                 *(int *)(iVar7 + -4),(int)ROUND(*(float *)(iVar4 + 0x40)),
                 (int)ROUND(*(float *)(iVar4 + 0x44)));
      iVar4 = *(int *)(this + 0x144);
      local_154 = local_108;
      local_15c = local_10c;
      local_158 = 0;
      puVar2 = *(undefined4 **)(iVar4 + 0xb0);
      if (puVar2 == (undefined4 *)(*(int *)(iVar4 + 0xb8) + -0xc)) {
        std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_push_back_aux
                  ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                   (iVar4 + 0x98),(MapPos *)&local_15c);
      }
      else {
        iVar7 = 0;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = local_10c;
          puVar2[1] = 0;
          puVar2[2] = local_108;
          iVar7 = *(int *)(iVar4 + 0xb0);
        }
        *(int *)(iVar4 + 0xb0) = iVar7 + 0xc;
      }
    }
  }
  return;
}

