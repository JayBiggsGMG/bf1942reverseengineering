// Original: checkAndInitAvoidPathfinding
// Cleaned: checkAndInitAvoidPathfinding
// Address: 0x0852EC60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::checkAndInitAvoidPathfinding() */

void __thiscall dice::bf::ai::BotMain::checkAndInitAvoidPathfinding(BotMain *this)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  longdouble lVar17;
  int aiStackY_334 [6];
  undefined1 auStack_30c [12];
  undefined4 local_300;
  float local_2fc;
  int *local_2e4;
  float local_2e0;
  int local_2dc;
  float local_2d8;
  uint local_2d4;
  int local_2d0;
  float local_2cc;
  float *local_2c8;
  BotMain *local_2c4;
  int local_2c0;
  int *local_2bc;
  float local_2b8;
  int *local_2b0;
  int *local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  int *local_1f4;
  float local_1f0;
  int *local_1ec;
  float local_1e8;
  int *local_1e0;
  int *local_1dc;
  int *local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c0;
  int *local_1bc;
  int *local_1b8;
  int *local_1b4;
  int *local_1b0;
  int *local_1ac;
  int *local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  int *local_194;
  int *local_190;
  int *local_18c;
  float local_188;
  int local_184;
  int local_180;
  int *local_17c;
  int *local_178;
  float local_174;
  float local_170;
  int *local_16c;
  undefined4 local_168;
  float local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int *local_14c [4];
  float local_13c;
  float local_138;
  float local_134;
  
  piVar12 = informationManager;
  if ((this[0x194] == (BotMain)0x0) || (*(int *)(this + 0x18c) == 0)) {
    this[0x194] = (BotMain)0x0;
    return;
  }
  if (*(int *)(this + 0x140) == 4) {
    local_2c0 = *(int *)(this + 0x15c);
  }
  else {
    local_2c0 = *(int *)(this + 0x144);
  }
  if (*(int *)(local_2c0 + 0xc) == 3) {
    return;
  }
  local_2c4 = this + 0x170;
  local_180 = *(int *)(this + 0x170);
  for (local_184 = local_180; local_184 != *(int *)(this + 0x174); local_184 = local_184 + 0xc) {
  }
  *(int *)(this + 0x174) = *(int *)(this + 0x174) + (*(int *)(this + 0x174) - local_180 >> 2) * -4;
  uVar10 = *(uint *)(this + 0x90) & 0xffff;
  if ((uVar10 == 0) ||
     (iVar9 = *piVar12 + uVar10 * 8, (uint)*(ushort *)(iVar9 + -2) != *(uint *)(this + 0x90) >> 0x10
     )) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = *(int **)(iVar9 + -8);
  }
  local_2c8 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
  local_188 = local_2c8[2];
  local_18c = (int *)*local_2c8;
  piVar5 = (int *)(**(code **)(*(int *)piVar12[8] + 0x10))((int *)piVar12[8]);
  lVar17 = (longdouble)(**(code **)(*piVar5 + 0x48))(piVar5);
  local_2cc = (float)lVar17;
  local_2d0 = 0;
  if (piVar12 != (int *)0xffffffdc) {
    local_2d0 = piVar12[0xb];
  }
  local_14c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
  iVar9 = local_2c0;
  puVar14 = auStack_30c;
  puVar15 = auStack_30c;
  *local_14c[0] = (int)local_14c[0];
  local_14c[0][1] = (int)local_14c[0];
  local_2d4 = *(uint *)(local_2c0 + 8);
  local_1c0 = *(float *)(*(int *)(this + 0x188) + 8);
  local_13c = *(float *)(this + 0x188);
  if (*(float *)(*(int *)(this + 0x188) + 8) == local_13c) {
    local_2e4 = (int *)(local_2c0 + 0xb0);
  }
  else {
    local_2e4 = (int *)(local_2c0 + 0xb0);
    piVar12 = (int *)(local_2c0 + 0xa0);
    do {
      iVar13 = *(int *)((int)local_1c0 + 0x14);
      uVar10 = *(uint *)((int)local_1c0 + 0x10) & 0xffff;
      if ((uVar10 == 0) ||
         (iVar6 = *informationManager + uVar10 * 8,
         (uint)*(ushort *)(iVar6 + -2) != *(uint *)((int)local_1c0 + 0x10) >> 0x10)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + -8);
      }
      if (iVar6 != 0) {
        piVar5 = (int *)(**(code **)(**(int **)(iVar6 + 0x20) + 0x10))(*(int **)(iVar6 + 0x20));
        pfVar7 = (float *)(**(code **)(*piVar5 + 0x38))(piVar5);
        local_194 = (int *)*pfVar7;
        local_190 = (int *)pfVar7[2];
        fVar1 = *(float *)(iVar13 + 4);
        local_2d8 = (local_2cc + fVar1) * (local_2cc + fVar1);
        if (((float)local_194 - (float)local_18c) * ((float)local_194 - (float)local_18c) +
            ((float)local_190 - local_2c8[1]) * ((float)local_190 - local_2c8[1]) < local_2d8) {
          local_16c = local_14c[0];
          puVar8 = (undefined4 *)
                   std::
                   __simple_alloc<std::_List_node<std::_Rb_tree_iterator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const&,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const*>>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
          if (puVar8 != (undefined4 *)0xfffffff8) {
            puVar8[2] = local_1c0;
          }
          *puVar8 = local_16c;
          puVar8[1] = local_16c[1];
          *(undefined4 **)local_16c[1] = puVar8;
          local_16c[1] = (int)puVar8;
          fVar1 = *(float *)(iVar13 + 4);
        }
        local_178 = local_190;
        local_174 = (fVar1 + local_2cc) * (fVar1 + local_2cc);
        local_17c = local_194;
        pfVar7 = *(float **)(local_2c4 + 4);
        if (pfVar7 == *(float **)(local_2c4 + 8)) {
          std::
          vector<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
          ::_M_insert_aux((vector<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
                           *)local_2c4,*(undefined4 *)(this + 0x174),&local_17c,local_194);
        }
        else {
          iVar13 = 0;
          if (pfVar7 != (float *)0x0) {
            *pfVar7 = (float)local_194;
            pfVar7[1] = (float)local_190;
            pfVar7[2] = local_174;
            iVar13 = *(int *)(local_2c4 + 4);
          }
          *(int *)(local_2c4 + 4) = iVar13 + 0xc;
        }
        while( true ) {
          local_2dc = *(int *)(iVar9 + 0xac);
          if ((uint)((*local_2e4 - local_2e4[1] >> 2) * -0x55555555 + -0x2a +
                     (local_2e4[3] - local_2dc >> 2) * 0x2a +
                    (*(int *)(iVar9 + 0xa8) - *piVar12 >> 2) * -0x55555555) <= local_2d4) break;
          local_16c = *(int **)(local_2c0 + 0xa0);
          iVar13 = local_2d4 - 1;
          local_168 = *(undefined4 *)(iVar9 + 0xa4);
          local_164 = (float)*(int *)(iVar9 + 0xa8);
          local_160 = local_2dc;
          puVar8 = (undefined4 *)
                   std::
                   _Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                   ::operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                                 *)&local_16c,iVar13);
          local_178 = (int *)puVar8[1];
          local_17c = (int *)*puVar8;
          local_174 = (float)puVar8[2];
          local_170 = (float)puVar8[3];
          local_2e0 = (float)*local_17c;
          local_16c = *(int **)(local_2c0 + 0xa0);
          local_168 = *(undefined4 *)(iVar9 + 0xa4);
          local_164 = *(float *)(iVar9 + 0xa8);
          local_160 = *(undefined4 *)(iVar9 + 0xac);
          piVar5 = (int *)std::
                          _Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                          ::operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                                        *)&local_16c,iVar13);
          local_178 = (int *)piVar5[1];
          local_17c = (int *)*piVar5;
          local_174 = (float)piVar5[2];
          local_170 = (float)piVar5[3];
          local_198 = (float)local_17c[2];
          local_19c = local_2e0;
          local_16c = *(int **)(local_2c0 + 0xa0);
          local_168 = *(undefined4 *)(iVar9 + 0xa4);
          local_164 = *(float *)(iVar9 + 0xa8);
          local_160 = *(undefined4 *)(iVar9 + 0xac);
          puVar8 = (undefined4 *)
                   std::
                   _Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                   ::operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                                 *)&local_16c,local_2d4);
          local_178 = (int *)puVar8[1];
          local_17c = (int *)*puVar8;
          local_174 = (float)puVar8[2];
          local_170 = (float)puVar8[3];
          local_2fc = (float)*local_17c;
          local_16c = *(int **)(local_2c0 + 0xa0);
          local_168 = *(undefined4 *)(iVar9 + 0xa4);
          local_164 = *(float *)(iVar9 + 0xa8);
          local_160 = *(undefined4 *)(iVar9 + 0xac);
          piVar5 = (int *)std::
                          _Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                          ::operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                                        *)&local_16c,local_2d4);
          local_174 = (float)piVar5[2];
          local_170 = (float)piVar5[3];
          fVar1 = (float)*(int *)(*piVar5 + 8);
          local_1a4 = local_2fc;
          local_1ac = (int *)((float)local_194 - local_2fc);
          local_1a8 = (int *)((float)local_190 - fVar1);
          local_1a0 = (float)*(int *)(*piVar5 + 8);
          fVar3 = (float)local_1a8 * (float)local_1a8 + (float)local_1ac * (float)local_1ac;
          local_17c = local_1ac;
          local_178 = local_1a8;
          if ((_DAT_086648e8 <= fVar3) && (local_2d8 <= fVar3)) {
            local_1bc = (int *)(local_2fc - local_19c);
            local_1b8 = (int *)(fVar1 - local_198);
            local_300 = 0;
            fVar1 = -(fVar1 * (float)local_1b8 + local_2fc * (float)local_1bc);
            fVar3 = (float)local_1bc * (float)local_18c + (float)local_1b8 * local_188 + fVar1;
            fVar1 = (float)local_1bc * (float)local_194 + (float)local_1b8 * (float)local_190 +
                    fVar1;
            local_1b4 = local_1bc;
            local_1b0 = local_1b8;
            local_17c = local_1bc;
            local_178 = local_1b8;
            if (((0.0 <= fVar3) && (0.0 <= fVar1)) || ((fVar3 < 0.0 && (fVar1 < 0.0)))) {
              local_16c = *(int **)(local_2c0 + 0xa0);
              local_168 = *(undefined4 *)(iVar9 + 0xa4);
              local_164 = *(float *)(iVar9 + 0xa8);
              local_160 = *(undefined4 *)(iVar9 + 0xac);
              pfVar7 = (float *)std::
                                _Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                                ::operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                                              *)&local_16c,local_2d4);
              local_178 = (int *)pfVar7[1];
              local_17c = (int *)*pfVar7;
              local_174 = pfVar7[2];
              local_170 = pfVar7[3];
              local_15c = *local_17c;
              local_158 = local_17c[1];
              local_154 = local_17c[2];
              break;
            }
          }
          local_2d4 = local_2d4 + 1;
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_1c0);
      local_13c = *(float *)(this + 0x188);
    } while (local_1c0 != local_13c);
  }
  *(uint *)(this + 0x164) = local_2d4;
  if ((uint)((*local_2e4 - local_2e4[1] >> 2) * -0x55555555 + -0x2a +
             (local_2e4[3] - *(int *)(iVar9 + 0xac) >> 2) * 0x2a +
            (*(int *)(iVar9 + 0xa8) - *(int *)(iVar9 + 0xa0) >> 2) * -0x55555555) <= local_2d4) {
    *(undefined4 *)(this + 0x164) = 0xffffffff;
    piVar12 = *(int **)(local_2c0 + 0x78);
    puVar16 = auStack_30c;
    if (*(int **)(local_2c0 + 0x88) == piVar12) goto LAB_0852f953;
    local_15c = *piVar12;
    local_158 = piVar12[1];
    local_154 = piVar12[2];
    local_1e0 = *(int **)((int)local_13c + 8);
    local_17c = *(int **)(this + 0x188);
    if (local_1e0 != local_17c) {
      do {
        iVar9 = local_1e0[5];
        uVar10 = local_1e0[4] & 0xffff;
        if ((uVar10 == 0) ||
           (iVar13 = *informationManager + uVar10 * 8,
           (uint)*(ushort *)(iVar13 + -2) != (uint)local_1e0[4] >> 0x10)) {
          iVar13 = 0;
        }
        else {
          iVar13 = *(int *)(iVar13 + -8);
        }
        if (iVar13 != 0) {
          piVar12 = (int *)(**(code **)(**(int **)(iVar13 + 0x20) + 0x10))(*(int **)(iVar13 + 0x20))
          ;
          pfVar7 = (float *)(**(code **)(*piVar12 + 0x38))(piVar12);
          local_1c8 = pfVar7[2];
          local_1d8 = (int *)(pfVar7[2] - (float)local_154);
          local_1cc = *pfVar7;
          local_17c = (int *)(*pfVar7 - (float)local_15c);
          fVar1 = local_2cc + *(float *)(iVar9 + 4);
          local_178 = local_1d8;
          local_1dc = local_17c;
          local_1d4 = (float)local_15c;
          local_1d0 = (float)local_154;
          puVar16 = auStack_30c;
          if ((float)local_17c * (float)local_17c + (float)local_1d8 * (float)local_1d8 <
              fVar1 * fVar1) goto LAB_0852f953;
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_1e0);
        local_17c = *(int **)(this + 0x188);
      } while (local_1e0 != local_17c);
    }
  }
  local_2bc = local_18c;
  local_2b8 = local_188;
  local_2b0 = (int *)*local_14c[0];
  if (local_2b0 != local_14c[0]) {
    do {
      uVar10 = *(uint *)(local_2b0[2] + 0x10);
      iVar9 = *(int *)(local_2b0[2] + 0x14);
      uVar11 = uVar10 & 0xffff;
      if ((uVar11 == 0) ||
         (iVar13 = *informationManager + uVar11 * 8,
         (uint)*(ushort *)(iVar13 + -2) != uVar10 >> 0x10)) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = *(int **)(iVar13 + -8);
      }
      iVar13 = *piVar12;
      *(int **)(puVar14 + -0x10) = piVar12;
      pcVar2 = *(code **)(iVar13 + 0x1c);
      *(undefined4 *)(puVar14 + -0x14) = 0x852f5db;
      local_17c = local_14c[0];
      pfVar7 = (float *)(*pcVar2)();
      local_1ec = (int *)*pfVar7;
      local_178 = (int *)pfVar7[1];
      local_1e8 = pfVar7[2];
      iVar13 = *piVar12;
      *(int **)(puVar14 + -0xc) = piVar12;
      *(int ***)(puVar14 + -0x10) = &local_16c;
      pcVar2 = *(code **)(iVar13 + 0x2c);
      *(undefined4 *)(puVar14 + -0x14) = 0x852f621;
      local_17c = local_1ec;
      local_174 = local_1e8;
      (*pcVar2)();
      local_1f4 = local_16c;
      local_1f0 = local_164;
      fVar1 = SQRT((float)local_16c * (float)local_16c + local_164 * local_164);
      if (_DAT_086856a4 <= fVar1) {
        local_1f0 = 1.0 / fVar1;
        local_1fc = 0.0;
        local_1f8 = 0.0;
        local_204 = 0.0;
        local_200 = 0.0;
        local_1f4 = (int *)((float)local_16c * local_1f0);
        local_1f0 = local_1f0 * local_164;
        if ((*(byte *)(piVar12 + 1) & 0x40) == 0) {
          iVar13 = *piVar12;
          *(int **)(puVar14 + -0x14) = piVar12;
          pcVar2 = *(code **)(iVar13 + 0x28);
          *(undefined4 *)(puVar14 + -0x18) = 0x852f9a4;
          pfVar7 = (float *)(*pcVar2)();
          local_13c = *pfVar7;
          local_138 = pfVar7[1];
          local_134 = pfVar7[2];
          fVar1 = SQRT(local_13c * local_13c + local_134 * local_134);
          local_254 = local_13c;
          local_250 = local_134;
          if (fVar1 < _DAT_086856a4) goto LAB_0852f848;
          local_250 = 1.0 / fVar1;
          local_300 = 0;
          local_254 = local_13c * local_250;
          local_250 = local_250 * local_134;
          local_258 = local_188 - local_1e8;
          local_25c = (float)local_18c - (float)local_1ec;
          if (local_250 * local_258 + local_25c * local_254 < 0.0) {
            local_254 = -local_254;
            local_250 = -local_250;
          }
          local_268 = local_2cc + *(float *)(iVar9 + 4);
          local_26c = local_254 * local_268;
          local_268 = local_268 * local_250;
          local_274 = (float)local_1ec + local_26c;
          local_270 = local_268 + local_1e8;
          local_27c = local_274 - (float)local_18c;
          local_278 = local_270 - local_188;
          local_280 = local_250 * local_278 + local_254 * local_27c;
          local_284 = local_254 * local_280;
          local_280 = local_280 * local_250;
          local_28c = local_284 * _DAT_08678f08;
          local_288 = _DAT_08678f08 * local_280;
          local_290 = local_188 + local_288;
          local_294 = local_28c + (float)local_18c;
          local_29c = local_254 * _DAT_08674614;
          local_298 = local_250 * _DAT_08674614;
          local_2a4 = local_294 + local_29c;
          local_200 = local_290 + local_298;
          local_2a0 = local_200;
          local_264 = local_274;
          local_260 = local_270;
          local_204 = local_2a4;
          local_1fc = local_294;
          local_1f8 = local_290;
        }
        else {
          local_210 = local_2cc + *(float *)(iVar9 + 4);
          local_214 = (float)local_1f4 * local_210;
          local_210 = local_210 * local_1f0;
          local_21c = local_214 + (float)local_1ec;
          local_218 = local_210 + local_1e8;
          local_224 = local_21c - (float)local_18c;
          local_220 = local_218 - local_188;
          local_228 = local_1f0 * local_220 + (float)local_1f4 * local_224;
          local_22c = (float)local_1f4 * local_228;
          local_228 = local_228 * local_1f0;
          local_234 = local_22c * _DAT_08678f08;
          local_230 = _DAT_08678f08 * local_228;
          local_23c = (float)local_18c + local_234;
          local_238 = local_188 + local_230;
          local_244 = (float)local_1f4 * _DAT_08674614;
          local_240 = local_1f0 * _DAT_08674614;
          local_24c = local_23c + local_244;
          local_200 = local_238 + local_240;
          local_248 = local_200;
          local_20c = local_21c;
          local_208 = local_218;
          local_204 = local_24c;
          local_1fc = local_23c;
          local_1f8 = local_238;
        }
        local_2ac = (int *)0x0;
        local_2a8 = 0.0;
        piVar5 = *(int **)(*(int *)(local_2d0 + 4) + 0x20);
        *(int **)(puVar14 + -8) = piVar12;
        *(int **)(puVar14 + -0xc) = piVar12;
        iVar9 = *piVar5;
        *(undefined4 *)(puVar14 + -0x10) = 2;
        *(int **)(puVar14 + -0x14) = piVar5;
        pcVar2 = *(code **)(iVar9 + 0x98);
        *(undefined4 *)(puVar14 + -0x18) = 0x852f81a;
        iVar9 = (*pcVar2)();
        iVar9 = *(int *)(iVar9 + 0x14);
        iVar13 = *IAIPathfinding::instance;
        *(int ***)(puVar14 + -0x14) = &local_2ac;
        *(float **)(puVar14 + -0x18) = &local_204;
        *(float **)(puVar14 + -0x1c) = &local_1fc;
        *(undefined4 *)(puVar14 + -0x20) = *(undefined4 *)(iVar9 + 4);
        *(int **)(puVar14 + -0x24) = IAIPathfinding::instance;
        pcVar2 = *(code **)(iVar13 + 0x54);
        *(undefined4 *)(puVar14 + -0x28) = 0x852f83d;
        cVar4 = (*pcVar2)();
        puVar15 = puVar14 + -4;
        if (cVar4 != '\0') {
          local_2bc = local_2ac;
          local_2b8 = local_2a8;
          break;
        }
      }
LAB_0852f848:
      puVar15 = puVar14 + -4;
      puVar14 = puVar14 + -4;
      local_2b0 = (int *)*local_2b0;
    } while (local_2b0 != local_14c[0]);
  }
  this[0x194] = (BotMain)0x0;
  local_168 = 0;
  local_16c = local_2bc;
  local_164 = local_2b8;
  *(float *)(puVar15 + -4) = local_2b8;
  *(int ***)(puVar15 + -8) = &local_16c;
  *(undefined4 *)(puVar15 + -0xc) = 0;
  *(int ***)(puVar15 + -0x10) = &local_17c;
  local_17c = (int *)0x0;
  local_178 = (int *)0x0;
  local_174 = 0.0;
  *(undefined4 *)(puVar15 + -0x14) = 0x852f8cb;
  std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_insert_aux();
  local_168 = 0;
  piVar12 = (int *)(float)local_15c;
  fVar1 = (float)local_154;
  *(undefined4 *)(puVar15 + -0xc) = 0;
  *(undefined4 *)(puVar15 + -0x10) = 4;
  *(int ***)(puVar15 + -0x14) = &local_16c;
  local_16c = piVar12;
  local_164 = fVar1;
  *(int ***)(puVar15 + -0x18) = &local_17c;
  *(undefined4 *)(puVar15 + -0x1c) = *(undefined4 *)(this + 0x154);
  *(BotMain **)(puVar15 + -0x20) = this;
  *(undefined4 *)(puVar15 + -0x24) = 0x852f908;
  initPathfinding();
  piVar5 = local_17c;
  for (piVar12 = local_17c; piVar12 != local_178; piVar12 = piVar12 + 3) {
  }
  iVar9 = (int)local_174 - (int)local_17c >> 2;
  iVar13 = iVar9 * 0x55550000;
  *(int *)(puVar15 + -4) = iVar13;
  *(int *)(puVar15 + -8) = iVar13;
  *(int *)(puVar15 + -0xc) = iVar9 * -0x55555555;
  *(int **)(puVar15 + -0x10) = piVar5;
  *(undefined4 *)(puVar15 + -0x14) = 0x852f950;
  std::__simple_alloc<dice::ref2::Pos3,std::__default_alloc_template<true,0>>::deallocate
            (*(Pos3 **)(puVar15 + -0x10),*(uint *)(puVar15 + -0xc));
  puVar16 = puVar15;
LAB_0852f953:
  *(int ***)(puVar16 + -0x10) = local_14c;
  *(undefined4 *)(puVar16 + -0x14) = 0x852f962;
  std::
  _List_base<std::_Rb_tree_iterator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const&,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const*>,std::allocator<std::_Rb_tree_iterator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const&,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const*>>>
  ::clear(*(_List_base<std::_Rb_tree_iterator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const&,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const*>,std::allocator<std::_Rb_tree_iterator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const&,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const*>>>
            **)(puVar16 + -0x10));
  piVar12 = local_14c[0];
  *(undefined4 *)(puVar16 + -0xc) = 0xc;
  *(int **)(puVar16 + -0x10) = piVar12;
  *(undefined4 *)(puVar16 + -0x14) = 0x852f972;
  std::__default_alloc_template<true,0>::deallocate
            (*(void **)(puVar16 + -0x10),*(uint *)(puVar16 + -0xc));
  return;
}

