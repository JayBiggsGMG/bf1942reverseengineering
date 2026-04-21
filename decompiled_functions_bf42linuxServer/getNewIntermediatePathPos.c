// Original: getNewIntermediatePathPos
// Cleaned: getNewIntermediatePathPos
// Address: 0x08531BD0


/* dice::bf::ai::BotMain::getNewIntermediatePathPos(bool&, dice::bf::ai::MapPos&) */

undefined4 __thiscall
dice::bf::ai::BotMain::getNewIntermediatePathPos(BotMain *this,bool *param_1,MapPos *param_2)

{
  float fVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  vector *pvVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  float *pfVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 extraout_ECX;
  vector *pvVar15;
  BotMain **ppBVar16;
  int *piVar17;
  int *piVar18;
  undefined1 uVar19;
  undefined2 in_FPUControlWord;
  vector *pvStack_220;
  BotMain *local_21c;
  float local_218;
  float local_214;
  int *local_210;
  float local_20c;
  uint local_208;
  int local_204;
  char local_1fd;
  int local_1fc;
  int local_1f8;
  undefined4 local_1f4;
  int *local_1f0;
  undefined2 local_1e8;
  float local_1e4;
  float local_1e0;
  float *local_1d8;
  float local_1d4;
  float local_1d0;
  int *local_1cc;
  float local_1c8;
  int *local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  vector *local_190;
  int *local_18c;
  float local_188;
  int local_184;
  int local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  float local_16c;
  float local_168;
  float local_164;
  vector *local_15c;
  vector *local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  uVar19 = (undefined1)in_FPUControlWord;
  *param_1 = false;
  iVar10 = *(int *)(this + 0x144);
  if (*(int *)(iVar10 + 0xc) == 3) {
    return 0;
  }
  pvStack_220 = *(vector **)(this + 0x10);
  if (pvStack_220 == (vector *)0x0) {
    local_1f0 = IAIPathfinding::instance;
    pvVar15 = (vector *)0x0;
    if (*(int *)(iVar10 + 0xc) == 0) {
      local_21c = this + 0x188;
LAB_08531c3c:
      ppBVar16 = &local_21c;
      uVar14 = *(uint *)(this + 0x90) & 0xffff;
      if ((uVar14 == 0) ||
         (iVar10 = *informationManager + uVar14 * 8,
         (uint)*(ushort *)(iVar10 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
        piVar17 = (int *)0x0;
      }
      else {
        piVar17 = *(int **)(iVar10 + -8);
      }
      iVar10 = 0;
      if (piVar17 != (int *)0xffffffdc) {
        iVar10 = piVar17[0xb];
      }
      piVar18 = (int *)0x0;
      if (piVar17 != (int *)0xffffffdc) {
        piVar18 = (int *)piVar17[9];
      }
      piVar2 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
      pvStack_220 = pvVar15;
      iVar10 = (**(code **)(*piVar2 + 0x98))(piVar2,2,pvVar15);
      local_1f4 = *(undefined4 *)(*(int *)(iVar10 + 0x14) + 4);
      pfVar11 = (float *)(**(code **)(*piVar17 + 0x1c))(piVar17);
      local_19c = *pfVar11;
      local_168 = pfVar11[1];
      local_198 = pfVar11[2];
      local_1a0 = 0.0;
      local_1a4 = 0.0;
      uVar12 = 0;
      local_16c = local_19c;
      local_164 = local_198;
      if (*(int *)(local_21c + 4) != 0) {
        (**(code **)(*piVar18 + 0x30))(piVar18);
        local_15c = (vector *)0x0;
        local_158 = (vector *)0x0;
        local_154 = 0.0;
        pfVar11 = (float *)(**(code **)(*piVar17 + 0x28))(piVar17);
        (**(code **)(*piVar18 + 0x2c))(&local_14c,piVar18);
        local_15c = (vector *)
                    (*pfVar11 * local_14c + pfVar11[4] * local_148 + pfVar11[8] * local_144);
        local_158 = (vector *)
                    (pfVar11[1] * local_14c + pfVar11[5] * local_148 + pfVar11[9] * local_144);
        local_154 = local_14c * pfVar11[2] + local_148 * pfVar11[6] + local_144 * pfVar11[10];
        pfVar11 = (float *)(**(code **)(*piVar17 + 0x1c))(piVar17);
        ppBVar16 = (BotMain **)&pvStack_220;
        local_1a4 = *pfVar11 + (float)local_15c;
        local_1a0 = pfVar11[2] + local_154;
        uVar12 = extraout_ECX;
      }
      local_1e8 = CONCAT11(0xc,uVar19);
      local_1f8 = (int)ROUND(local_16c);
      local_1fc = (int)ROUND(local_164);
      local_1fd = '\0';
      this[0x168] = (BotMain)0x0;
      *(undefined4 *)(*(int *)(this + 0x144) + 8) = 0;
      local_14c = local_16c;
      local_148 = local_168;
      local_144 = local_164;
      *(undefined4 *)((int)ppBVar16 + -4) = uVar12;
      local_15c = (vector *)(int)ROUND(local_16c * MapPos::mInvScaleX);
      local_158 = (vector *)(int)ROUND(local_168 * MapPos::mInvScaleY);
      local_154 = (float)(int)ROUND(local_164 * MapPos::mInvScaleZ);
      iVar10 = *local_1f0;
      *(vector ***)((int)ppBVar16 + -8) = &local_15c;
      *(undefined4 *)((int)ppBVar16 + -0xc) = local_1f4;
      *(int **)((int)ppBVar16 + -0x10) = local_1f0;
      pcVar3 = *(code **)(iVar10 + 0x70);
      *(undefined4 *)((int)ppBVar16 + -0x14) = 0x8531dfa;
      cVar8 = (*pcVar3)();
      if (cVar8 != '\0') {
        *(int **)((int)ppBVar16 + -4) = piVar17;
        *(int **)((int)ppBVar16 + -8) = piVar17;
        iVar10 = *local_1f0;
        *(undefined4 *)((int)ppBVar16 + -0xc) = local_1f4;
        *(int **)((int)ppBVar16 + -0x10) = local_1f0;
        pcVar3 = *(code **)(iVar10 + 0x2c);
        *(undefined4 *)((int)ppBVar16 + -0x14) = 0x8532086;
        local_208 = (*pcVar3)();
        iVar10 = *(int *)(this + 0x144);
        uVar14 = (*(int *)(iVar10 + 0xa8) - *(int *)(iVar10 + 0xa0) >> 2) * -0x55555555 +
                 (*(int *)(iVar10 + 0xb0) - *(int *)(iVar10 + 0xb4) >> 2) * -0x55555555 + -0x2a +
                 (*(int *)(iVar10 + 0xbc) - *(int *)(iVar10 + 0xac) >> 2) * 0x2a;
        if (local_208 < uVar14) {
          uVar14 = local_208;
        }
        local_204 = uVar14 - 1;
        if (-1 < local_204) {
          while( true ) {
            local_17c = *(undefined4 *)(iVar10 + 0xa0);
            local_178 = *(undefined4 *)(iVar10 + 0xa4);
            local_174 = *(undefined4 *)(iVar10 + 0xa8);
            local_170 = *(undefined4 *)(iVar10 + 0xac);
            *(undefined4 *)((int)ppBVar16 + -4) = local_170;
            *(undefined4 *)((int)ppBVar16 + -8) = local_170;
            *(int *)((int)ppBVar16 + -0xc) = local_204;
            *(undefined4 **)((int)ppBVar16 + -0x10) = &local_17c;
            *(undefined4 *)((int)ppBVar16 + -0x14) = 0x8532168;
            puVar13 = (undefined4 *)
                      std::
                      _Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                      ::operator+=(*(_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                                     **)((int)ppBVar16 + -0x10),*(int *)((int)ppBVar16 + -0xc));
            local_188 = (float)puVar13[1];
            piVar17 = (int *)*puVar13;
            local_184 = puVar13[2];
            local_180 = puVar13[3];
            local_1ac = (float)*piVar17;
            local_1a8 = (float)piVar17[2];
            local_1b4 = local_16c;
            local_1b0 = local_164;
            iVar10 = *local_1f0;
            *(undefined4 *)((int)ppBVar16 + -0xc) = 0;
            iVar4 = *local_1f0;
            *(undefined4 *)((int)ppBVar16 + -0x1c) = local_1f4;
            *(int **)((int)ppBVar16 + -0x20) = local_1f0;
            pcVar3 = *(code **)(iVar4 + 0x30);
            *(undefined4 *)((int)ppBVar16 + -0x24) = 0x85321d2;
            local_18c = piVar17;
            uVar12 = (*pcVar3)();
            *(undefined4 *)((int)ppBVar16 + -0x10) = uVar12;
            *(float **)((int)ppBVar16 + -0x14) = &local_1ac;
            *(float **)((int)ppBVar16 + -0x18) = &local_1b4;
            *(undefined4 *)((int)ppBVar16 + -0x1c) = local_1f4;
            *(int **)((int)ppBVar16 + -0x20) = local_1f0;
            pcVar3 = *(code **)(iVar10 + 0x50);
            *(undefined4 *)((int)ppBVar16 + -0x24) = 0x85321f5;
            cVar8 = (*pcVar3)();
            if (cVar8 != '\0') break;
LAB_085323c6:
            local_204 = local_204 + -1;
            if (local_204 < 0) goto LAB_085323dc;
            iVar10 = *(int *)(this + 0x144);
          }
          if (*(int *)(local_21c + 4) != 0) {
            local_1bc = (float)*piVar17;
            local_1b8 = (float)piVar17[2];
            local_1cc = (int *)(local_1bc - local_1a4);
            local_1c8 = local_1b8 - local_1a0;
            fVar6 = SQRT(local_1c8 * local_1c8 + (float)local_1cc * (float)local_1cc);
            local_1c4 = local_1cc;
            local_1c0 = local_1c8;
            local_18c = local_1cc;
            local_188 = local_1c8;
            if (1.0 <= fVar6) {
              local_210 = (int *)((float)local_1cc * (1.0 / fVar6));
              local_1d4 = (1.0 / fVar6) * local_1c8;
              local_1d0 = -(float)local_210;
              local_20c = local_1a0 * local_1d4 + local_1a4 * (float)local_210;
              for (local_1d8 = *(float **)(this + 0x170); local_1d8 != *(float **)(this + 0x174);
                  local_1d8 = local_1d8 + 3) {
                fVar1 = local_1d8[2];
                local_218 = local_1d0;
                local_214 = local_1d4;
                if (((ABS(local_1d4 * *local_1d8 + local_1d8[1] * local_1d0 +
                          -(local_1d4 * local_1a4 + local_1d0 * local_1a0)) < fVar1) &&
                    (fVar5 = -(local_20c +
                              -((float)local_210 * *local_1d8 + local_1d4 * local_1d8[1])),
                    -fVar1 < fVar5)) && (fVar5 < fVar6 + fVar1)) break;
              }
              local_1c4 = local_210;
              local_1c0 = local_1d4;
              if (local_1d8 != *(float **)(this + 0x174)) goto LAB_085323c6;
            }
          }
          *(int *)(*(int *)(this + 0x144) + 8) = local_204;
          if (-1 < local_204) goto LAB_08531e05;
        }
LAB_085323dc:
        if (*(int *)(this + 0x184) == -1) {
          piVar17 = *(int **)(this + 0x1c0);
          piVar17[1] = piVar17[1] + 1;
          *piVar17 = *piVar17 + 1;
          local_1fd = '\x01';
        }
      }
LAB_08531e05:
      *(int *)(this + 0x17c) = local_1f8;
      iVar10 = *(int *)(this + 0x144);
      *(int *)(this + 0x180) = local_1fc;
      if ((uint)((*(int *)(iVar10 + 0xb0) - *(int *)(iVar10 + 0xb4) >> 2) * -0x55555555 + -0x2a +
                 (*(int *)(iVar10 + 0xbc) - *(int *)(iVar10 + 0xac) >> 2) * 0x2a +
                (*(int *)(iVar10 + 0xa8) - *(int *)(iVar10 + 0xa0) >> 2) * -0x55555555) <=
          *(uint *)(iVar10 + 8)) {
        *(undefined4 *)(iVar10 + 8) = 0;
        iVar10 = *(int *)(this + 0x144);
        this[0x168] = (BotMain)0x1;
      }
      local_17c = *(undefined4 *)(iVar10 + 0xa0);
      uVar12 = *(undefined4 *)(iVar10 + 8);
      local_178 = *(undefined4 *)(iVar10 + 0xa4);
      local_174 = *(undefined4 *)(iVar10 + 0xa8);
      local_170 = *(undefined4 *)(iVar10 + 0xac);
      *(undefined4 *)((int)ppBVar16 + -4) = local_170;
      *(undefined4 *)((int)ppBVar16 + -8) = local_170;
      *(undefined4 *)((int)ppBVar16 + -0xc) = uVar12;
      *(undefined4 **)((int)ppBVar16 + -0x10) = &local_17c;
      *(undefined4 *)((int)ppBVar16 + -0x14) = 0x8531ef3;
      piVar17 = (int *)std::
                       _Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                       ::operator+=(*(_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                                      **)((int)ppBVar16 + -0x10),*(int *)((int)ppBVar16 + -0xc));
      puVar13 = (undefined4 *)*piVar17;
      local_184 = piVar17[2];
      local_180 = piVar17[3];
      *(undefined4 *)param_2 = *puVar13;
      *(undefined4 *)(param_2 + 4) = puVar13[1];
      *(undefined4 *)(param_2 + 8) = puVar13[2];
      iVar10 = *(int *)(this + 0x144);
      local_1e4 = local_19c - *(float *)(iVar10 + 0x40);
      local_1e0 = local_198 - *(float *)(iVar10 + 0x44);
      local_18c = (int *)local_1e4;
      local_188 = local_1e0;
      if (local_1fd == '\0') {
        if (*(int *)(this + 0x184) == -1) {
          *(float **)((int)ppBVar16 + -4) = &local_19c;
          *(float **)((int)ppBVar16 + -8) = &local_19c;
          *(float *)((int)ppBVar16 + -8) = local_1e0 * local_1e0 + local_1e4 * local_1e4;
          *(BotMain **)((int)ppBVar16 + -0xc) = this;
          *(undefined4 *)((int)ppBVar16 + -0x10) = *(undefined4 *)(this + 0x1c0);
          *(undefined4 *)((int)ppBVar16 + -0x14) = 0x8532046;
          ObstructionDetection::update
                    (*(ObstructionDetection **)((int)ppBVar16 + -0x10),
                     *(BotMain **)((int)ppBVar16 + -0xc),*(float *)((int)ppBVar16 + -8));
          local_1fd = 0x96 < **(uint **)(this + 0x1c0);
          iVar10 = *(int *)(this + 0x144);
        }
        if (local_1fd != '\0') goto LAB_08531f98;
        *(uint *)(iVar10 + 0xc0) = *(uint *)(iVar10 + 0xc0) & 0xfffffffe;
      }
      else {
LAB_08531f98:
        *(uint *)(iVar10 + 0xc0) = *(uint *)(iVar10 + 0xc0) | 1;
      }
      if (**(uint **)(this + 0x1c0) < 0x191) {
        iVar10 = *(int *)this;
        *(BotMain **)((int)ppBVar16 + -0x10) = this;
        pcVar3 = *(code **)(iVar10 + 0x118);
        *(undefined4 *)((int)ppBVar16 + -0x14) = 0x8532014;
        bVar9 = (bool)(*pcVar3)();
        *param_1 = bVar9;
        goto LAB_08532019;
      }
      iVar10 = *(int *)(this + 0x144);
      *(undefined4 *)(iVar10 + 0xc) = 3;
      if (*(int *)(this + 0x184) != -1) {
        *(int *)((int)ppBVar16 + -4) = iVar10;
        *(int *)((int)ppBVar16 + -8) = iVar10;
        iVar10 = *local_1f0;
        *(BotMain **)((int)ppBVar16 + -0xc) = this + 0x184;
        *(int **)((int)ppBVar16 + -0x10) = local_1f0;
        pcVar3 = *(code **)(iVar10 + 0x60);
        *(undefined4 *)((int)ppBVar16 + -0x14) = 0x8531feb;
        (*pcVar3)();
        *(undefined4 *)(this + 0x184) = 0xffffffff;
      }
    }
    else {
      local_21c = this + 0x188;
      if ((*(int *)(this + 0x18c) == 0) || ((*(byte *)(iVar10 + 0xc0) & 4) == 0)) goto LAB_08531c3c;
      local_15c = (vector *)0x0;
      local_158 = (vector *)0x0;
      local_154 = 0.0;
      cVar8 = resolveAvoidStartingPoint(this,(vector *)&local_15c);
      if (cVar8 != '\0') {
        Path::restoreLastState(*(Path **)(this + 0x144));
        iVar10 = *(int *)(this + 0x144);
        std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
                  ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                   (iVar10 + 0x98));
        for (local_190 = local_15c; uVar19 = (undefined1)in_FPUControlWord, local_190 != local_158;
            local_190 = local_190 + 0xc) {
          local_1e8 = CONCAT11(0xc,uVar19);
          pvStack_220 = (vector *)CONCAT22((short)((uint)local_190 >> 0x10),local_1e8);
          local_16c = (float)(int)ROUND(*(float *)local_190);
          local_168 = 0.0;
          local_164 = (float)(int)ROUND(*(float *)(local_190 + 8));
          std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::push_back
                    ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                     (iVar10 + 0x98),(MapPos *)&local_16c);
        }
        this[0x194] = (BotMain)0x0;
        pvStack_220 = *(vector **)(this + 0x144);
        *(uint *)(pvStack_220 + 0xc0) = *(uint *)(pvStack_220 + 0xc0) & 0xfffffffb;
        pvVar7 = local_15c;
        if (*(int *)(this + 0x184) != -1) {
          (**(code **)(*local_1f0 + 0x60))(local_1f0,this + 0x184,pvStack_220);
          *(undefined4 *)(this + 0x184) = 0xffffffff;
          pvVar7 = local_15c;
        }
        for (; pvVar15 = local_15c, pvVar7 != local_158; pvVar7 = pvVar7 + 0xc) {
        }
        pvStack_220 = (vector *)&local_15c;
        std::__simple_alloc<dice::ref2::Pos3,std::__default_alloc_template<true,0>>::deallocate
                  (local_15c,((int)local_154 - (int)local_15c >> 2) * -0x55555555);
        goto LAB_08531c3c;
      }
      *(undefined4 *)(*(int *)(this + 0x144) + 0xc) = 3;
      for (pvVar15 = local_15c; pvVar15 != local_158; pvVar15 = pvVar15 + 0xc) {
      }
      iVar10 = (int)local_154 - (int)local_15c >> 2;
      pvStack_220 = (vector *)(iVar10 * 0x55550000);
      std::__simple_alloc<dice::ref2::Pos3,std::__default_alloc_template<true,0>>::deallocate
                (local_15c,iVar10 * -0x55555555);
    }
    uVar12 = 0;
  }
  else {
    *(undefined4 *)(iVar10 + 8) = 0;
    bVar9 = (bool)(**(code **)(*(int *)this + 0x118))(this);
    *param_1 = bVar9;
    iVar10 = *(int *)(this + 0x144);
    local_3c = *(undefined4 *)(iVar10 + 0xa0);
    local_38 = *(undefined4 *)(iVar10 + 0xa4);
    local_34 = *(undefined4 *)(iVar10 + 0xa8);
    local_30 = *(undefined4 *)(iVar10 + 0xac);
    piVar17 = (int *)std::
                     _Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                     ::operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                                   *)&local_3c,0);
    puVar13 = (undefined4 *)*piVar17;
    *(undefined4 *)param_2 = *puVar13;
    *(undefined4 *)(param_2 + 4) = puVar13[1];
    *(undefined4 *)(param_2 + 8) = puVar13[2];
LAB_08532019:
    uVar12 = 1;
  }
  return uVar12;
}

