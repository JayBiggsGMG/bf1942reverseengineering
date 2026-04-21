// Original: addFriction
// Cleaned: addFriction
// Address: 0x08262750


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ResponsePhysics::addFriction(dice::ref2::world::IPhysicsNode*, float, float,
   float, float, float, float) */

void dice::ref2::world::ResponsePhysics::addFriction
               (IPhysicsNode *param_1,float param_2,float param_3,float param_4,float param_5,
               float param_6,float param_7)

{
  IPhysicsNode IVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  PhysicsEngine *pPVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  float *pfVar12;
  PhysicsEngine *pPVar13;
  longdouble lVar14;
  longdouble lVar15;
  IPhysicsNode *local_1e8;
  float local_1e0;
  PhysicsEngine *local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_8c;
  float local_88;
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
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_84 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_1dc = (PhysicsEngine *)0x0;
  local_1e0 = 0.0;
  bVar7 = (**(code **)(*(int *)param_1 + 0x6c))(param_1);
  if (((bVar7 & 0x20) == 0) ||
     (bVar7 = (**(code **)(*(int *)param_1 + 0x6c))(param_1), (bVar7 & 4) == 0)) {
    if ((*(int *)(param_1 + 0xa4) == 0) ||
       (cVar8 = (**(code **)(*(int *)param_1 + 0x6c))(param_1), cVar8 == '\0')) {
      param_1[0xb4] = (IPhysicsNode)0x0;
    }
    else {
      iVar9 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x4c) + 0xc))
                        (*(int **)(*(int *)(param_1 + 0x10) + 0x4c));
      fVar2 = _DAT_086859e4;
      if (iVar9 == CID_BFSoldierTemplate) {
        local_1e8 = param_1 + 0x98;
      }
      else {
        local_1e8 = param_1 + 0x68;
      }
      local_1d8 = ((*(float *)(param_1 + 0xa8) * _DAT_086859e0 * _DAT_086859e4) / g_simulationFps) *
                  *(float *)(local_1e8 + 4);
      local_1d4 = *(float *)(local_1e8 + 4) *
                  ((*(float *)(param_1 + 0xa8) * _DAT_086727d0 * _DAT_086859e4) / g_simulationFps);
      iVar9 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x4c) + 0xc))
                        (*(int **)(*(int *)(param_1 + 0x10) + 0x4c));
      piVar10 = (int *)param_2;
      if (iVar9 == CID_BFSoldierTemplate) {
        fVar3 = *(float *)(local_1e8 + 4);
        local_1d4 = fVar3 * fVar3;
        local_1d8 = ((*(float *)(param_1 + 0xa8) * _DAT_086859e8 * fVar2) / g_simulationFps) * fVar3
                    * local_1d4 * local_1d4;
        local_1d4 = local_1d4 *
                    fVar3 * ((fVar2 * *(float *)(param_1 + 0xa8) * _DAT_086859ec) / g_simulationFps)
                    * local_1d4;
      }
      while (iVar9 = (**(code **)(*piVar10 + 0x18))(piVar10), iVar9 != 0) {
        piVar10 = (int *)(**(code **)(*piVar10 + 0x18))(piVar10);
      }
      (**(code **)(*(int *)param_1 + 0x80))(param_1);
      local_1cc = *(float *)(param_1 + 0x74) - *(float *)(param_1 + 0x50);
      local_1c8 = *(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x54);
      local_1c4 = *(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x58);
      local_8c = local_1cc;
      local_88 = local_1c8;
      local_84 = local_1c4;
      lVar14 = (longdouble)(**(code **)(*basicPhysicsSystem + 0x14))(basicPhysicsSystem);
      local_1c4 = local_84;
      local_1cc = local_8c;
      local_7c = local_8c;
      local_78 = (float)(lVar14 / (longdouble)g_simulationFps + (longdouble)local_88);
      local_74 = local_84;
      fVar2 = *(float *)local_1e8;
      local_88 = *(float *)(local_1e8 + 4);
      fVar3 = *(float *)(local_1e8 + 8);
      fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + local_88 * local_88;
      if ((byte)(fVar4 < 0.0 | (byte)((ushort)((ushort)NAN(fVar4) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar4 == 0.0) << 0xe) >> 8)) == 0x40) {
        local_8c = 0.0;
        local_88 = 0.0;
        local_84 = 0.0;
      }
      else {
        local_84 = (local_84 * fVar3 + local_78 * local_88 + local_8c * fVar2) / fVar4;
        local_8c = fVar2 * local_84;
        local_88 = local_88 * local_84;
        local_84 = local_84 * fVar3;
      }
      local_1cc = local_1cc - local_8c;
      local_1c8 = local_78 - local_88;
      local_1c4 = local_1c4 - local_84;
      local_3c = local_1cc;
      local_38 = local_1c8;
      local_34 = local_1c4;
      iVar9 = (**(code **)(*(int *)param_2 + 0x18))(param_2);
      if (iVar9 == 0) {
        iVar9 = (**(code **)(*(int *)param_2 + 0x20))(param_2);
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)param_2 + 0x18))(param_2);
        iVar9 = (**(code **)(*piVar11 + 0x20))(piVar11);
      }
      local_2c = *(float *)(iVar9 + 0x20);
      local_28 = *(float *)(iVar9 + 0x24);
      local_24 = *(float *)(iVar9 + 0x28);
      fVar2 = *(float *)(param_1 + 0xb0);
      if (0.0 < fVar2) {
        local_1ac = -local_3c;
        local_1a8 = -local_38;
        local_1a4 = -local_34;
        local_1cc = local_1ac * fVar2;
        local_1c8 = local_1a8 * fVar2;
        local_1c4 = local_1a4 * fVar2;
        if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
          DAT_08770e94 = 0.0;
          DAT_08770e98 = 0.0;
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
        }
        local_1bc = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
        local_1b8 = DAT_08770e94;
        local_1b4 = DAT_08770e98;
        (**(code **)(*piVar10 + 0x6c))(piVar10,&local_1bc,&local_1cc,DAT_08770e98);
      }
      if (((byte)param_1[0xb4] & 4) == 0) {
        if (((byte)param_1[0xb4] & 2) == 0) {
          local_1cc = 0.0 - local_3c;
          local_1c8 = 0.0 - local_38;
          local_1c4 = 0.0 - local_34;
          local_4c = 0.0;
          local_48 = 0.0;
          local_44 = 0.0;
          local_5c = local_1cc;
          local_58 = local_1c8;
          local_54 = local_1c4;
        }
        else {
          pfVar12 = (float *)(**(code **)(*(int *)param_2 + 0x20))(param_2);
          fVar2 = *(float *)(local_1e8 + 8) * *(float *)(local_1e8 + 8) +
                  *(float *)(local_1e8 + 4) * *(float *)(local_1e8 + 4) +
                  *(float *)local_1e8 * *(float *)local_1e8;
          if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40) {
            local_4c = 0.0;
            local_48 = 0.0;
            local_44 = 0.0;
          }
          else {
            fVar2 = (pfVar12[2] * *(float *)(local_1e8 + 8) +
                    pfVar12[1] * *(float *)(local_1e8 + 4) + *pfVar12 * *(float *)local_1e8) / fVar2
            ;
            local_1cc = *(float *)local_1e8 * fVar2;
            local_1c8 = *(float *)(local_1e8 + 4) * fVar2;
            local_1c4 = *(float *)(local_1e8 + 8) * fVar2;
            local_4c = local_1cc;
            local_48 = local_1c8;
            local_44 = local_1c4;
          }
          pfVar12 = (float *)(**(code **)(*(int *)param_2 + 0x20))(param_2);
          local_7c = *pfVar12 - local_4c;
          local_78 = pfVar12[1] - local_48;
          local_74 = pfVar12[2] - local_44;
          local_44 = local_74 * local_74 + local_7c * local_7c + local_78 * local_78;
          if ((byte)(local_44 < 0.0 | (byte)((ushort)((ushort)NAN(local_44) << 10) >> 8) |
                    (byte)((ushort)((ushort)(local_44 == 0.0) << 0xe) >> 8)) == 0x40) {
            local_4c = 0.0;
            local_48 = 0.0;
            local_44 = 0.0;
          }
          else {
            local_44 = (local_34 * local_74 + local_38 * local_78 + local_3c * local_7c) / local_44;
            local_4c = local_7c * local_44;
            local_48 = local_78 * local_44;
            local_44 = local_74 * local_44;
          }
          local_5c = local_5c - local_4c;
          local_1cc = local_3c - local_4c;
          local_58 = local_58 - local_48;
          local_1c8 = local_38 - local_48;
          local_54 = local_54 - local_44;
          local_1c4 = local_34 - local_44;
          local_4c = local_1cc;
          local_48 = local_1c8;
          local_44 = local_1c4;
        }
      }
      else {
        for (pPVar13 = (PhysicsEngine *)(**(code **)(*(int *)param_2 + 0x18))(param_2);
            pPVar6 = local_1dc, pPVar13 != (PhysicsEngine *)0x0;
            pPVar13 = (PhysicsEngine *)(**(code **)(*(int *)pPVar13 + 0x18))(pPVar13)) {
          iVar9 = (**(code **)(*(int *)pPVar13 + 0x10))(pPVar13);
          iVar9 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0xc))(*(int **)(iVar9 + 0x4c));
          pPVar6 = pPVar13;
          if (iVar9 == CID_EngineTemplate) break;
        }
        local_1dc = pPVar6;
        if (local_1dc != (PhysicsEngine *)0x0) {
          iVar9 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
          iVar9 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0xc))(*(int **)(iVar9 + 0x4c));
          if (iVar9 == CID_SpringTemplate) {
            local_1e0 = param_2;
          }
          if (local_1e0 != 0.0) {
            *(undefined4 *)((int)local_1e0 + 0xdc) = 0;
          }
          lVar14 = (longdouble)PhysicsEngine::getCurrentRatio(local_1dc);
          pfVar12 = (float *)(**(code **)(*(int *)param_2 + 0x34))(param_2);
          lVar15 = (longdouble)PhysicsEngine::getCurrentDifferentialRPM(local_1dc,*pfVar12);
          lVar15 = (longdouble)(float)lVar14 * lVar15;
          if (local_1dc[0xb4] == (PhysicsEngine)0x0) {
            local_1bc = (float)((longdouble)local_2c * lVar15);
            local_1b8 = (float)((longdouble)local_28 * lVar15);
            local_1b4 = (float)(lVar15 * (longdouble)local_24);
            operator*((ref2 *)&local_1cc,
                      _DAT_0866ebd4 - _DAT_086648e8 * *(float *)(local_1dc + 0xb8),
                      (BaseVector3 *)&local_1bc);
            local_4c = local_1cc;
            local_48 = local_1c8;
            local_44 = local_1c4;
            fVar2 = local_24 * local_24 + local_28 * local_28 + local_2c * local_2c;
            if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40) {
              local_7c = 0.0;
              local_78 = 0.0;
              local_74 = 0.0;
            }
            else {
              fVar2 = (local_34 * local_24 + local_38 * local_28 + local_3c * local_2c) / fVar2;
              local_1cc = local_2c * fVar2;
              local_1c8 = local_28 * fVar2;
              local_1c4 = local_24 * fVar2;
              local_7c = local_1cc;
              local_78 = local_1c8;
              local_74 = local_1c4;
            }
            operator*((ref2 *)&local_1cc,_DAT_086648e8 * *(float *)(local_1dc + 0xb8),
                      (BaseVector3 *)&local_7c);
            local_7c = *(float *)local_1e8;
            local_78 = *(float *)(local_1e8 + 4);
            fVar2 = *(float *)(local_1e8 + 8);
            local_74 = fVar2 * fVar2 + local_78 * local_78 + local_7c * local_7c;
            if ((byte)(local_74 < 0.0 | (byte)((ushort)((ushort)NAN(local_74) << 10) >> 8) |
                      (byte)((ushort)((ushort)(local_74 == 0.0) << 0xe) >> 8)) == 0x40) {
              local_7c = 0.0;
              local_78 = 0.0;
              local_74 = 0.0;
            }
            else {
              local_74 = ((local_1c4 + local_44) * fVar2 +
                         (local_1c8 + local_48) * local_78 + (local_1cc + local_4c) * local_7c) /
                         local_74;
              local_7c = local_7c * local_74;
              local_78 = local_78 * local_74;
              local_74 = local_74 * fVar2;
            }
            local_4c = (local_1cc + local_4c) - local_7c;
            local_48 = (local_1c8 + local_48) - local_78;
            local_44 = (local_1c4 + local_44) - local_74;
          }
          else {
            local_4c = 0.0;
            local_48 = 0.0;
            local_44 = 0.0;
          }
          local_1cc = local_4c - local_3c;
          local_1c8 = local_48 - local_38;
          local_1c4 = local_44 - local_34;
          local_5c = local_1cc + local_5c;
          local_58 = local_1c8 + local_58;
          local_54 = local_1c4 + local_54;
        }
      }
      iVar9 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x4c) + 0xc))
                        (*(int **)(*(int *)(param_1 + 0x10) + 0x4c));
      if (iVar9 == CID_SpringTemplate) {
        SpinWheel((ResponsePhysics *)param_1,
                  local_24 * local_44 + local_28 * local_48 + local_2c * local_4c);
      }
      IVar1 = param_1[0xb4];
      if ((char)IVar1 < '\0') {
        local_6c = local_5c;
        local_68 = local_58;
        local_64 = local_54;
        fVar2 = local_54 * local_54 + local_5c * local_5c + local_58 * local_58;
        if ((fVar2 <= local_1d8 * local_1d8) || (fVar2 <= _DAT_0868569c)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
          local_64 = ABS(local_1d8) / SQRT(fVar2);
          local_6c = local_5c * local_64;
          local_68 = local_58 * local_64;
          local_64 = local_64 * local_54;
        }
        if (bVar5) {
          param_1[0xb4] = (IPhysicsNode)((byte)IVar1 & 0x7f);
          local_7c = local_6c;
          local_78 = local_68;
          local_74 = local_64;
          fVar2 = local_64 * local_64 + local_6c * local_6c + local_68 * local_68;
          if ((local_1d4 * local_1d4 < fVar2) && (_DAT_0868569c < fVar2)) {
            local_74 = ABS(local_1d4) / SQRT(fVar2);
            local_7c = local_6c * local_74;
            local_78 = local_68 * local_74;
            local_74 = local_74 * local_64;
          }
          local_6c = local_7c;
          local_68 = local_78;
          local_64 = local_74;
        }
      }
      else {
        local_6c = local_5c;
        local_68 = local_58;
        local_64 = local_54;
        fVar2 = local_54 * local_54 + local_5c * local_5c + local_58 * local_58;
        if ((fVar2 <= local_1d4 * local_1d4) || (fVar2 <= _DAT_0868569c)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
          local_64 = ABS(local_1d4) / SQRT(fVar2);
          local_6c = local_5c * local_64;
          local_68 = local_58 * local_64;
          local_64 = local_64 * local_54;
        }
        if (!bVar5) {
          param_1[0xb4] = (IPhysicsNode)((byte)IVar1 | 0x80);
        }
      }
      if ((local_1dc != (PhysicsEngine *)0x0) &&
         (lVar14 = (longdouble)
                   PhysicsEngine::feedbackLoop(local_1dc,local_6c,local_68,local_64,&local_2c),
         local_1e0 != 0.0)) {
        *(float *)((int)local_1e0 + 0xdc) = (float)lVar14;
      }
      local_6c = local_6c * g_simulationFps;
      local_68 = local_68 * g_simulationFps;
      local_64 = g_simulationFps * local_64;
      pfVar12 = (float *)(**(code **)(*(int *)param_2 + 0x2c))(param_2);
      local_7c = *pfVar12;
      local_78 = pfVar12[1];
      local_74 = pfVar12[2];
      iVar9 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x4c) + 0xc))
                        (*(int **)(*(int *)(param_1 + 0x10) + 0x4c));
      if (iVar9 != CID_BFSoldierTemplate) {
        local_7c = *(float *)(param_1 + 0x8c) + local_7c;
        local_78 = *(float *)(param_1 + 0x90) + local_78;
        local_74 = *(float *)(param_1 + 0x94) + local_74;
      }
      local_1cc = local_7c;
      local_1c8 = local_78;
      local_1c4 = local_74;
      (**(code **)(*piVar10 + 0x70))(piVar10,&local_1cc,&local_6c,local_74);
      if ((_DAT_08665fa0 <
           *(float *)(param_1 + 0x7c) * *(float *)(param_1 + 0x7c) +
           *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x78) +
           *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x74)) &&
         (iVar9 = (**(code **)(*piVar10 + 0xdc))(piVar10), -1 < iVar9)) {
        (**(code **)(*piVar10 + 0xd4))(piVar10);
      }
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
  }
  else {
    cVar8 = (**(code **)(*(int *)param_2 + 0xcc))(param_2);
    if (cVar8 == '\0') {
      for (pPVar13 = (PhysicsEngine *)(**(code **)(*(int *)param_2 + 0x18))(param_2);
          pPVar6 = local_1dc, pPVar13 != (PhysicsEngine *)0x0;
          pPVar13 = (PhysicsEngine *)(**(code **)(*(int *)pPVar13 + 0x18))(pPVar13)) {
        iVar9 = (**(code **)(*(int *)pPVar13 + 0x10))(pPVar13);
        iVar9 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0xc))(*(int **)(iVar9 + 0x4c));
        pPVar6 = pPVar13;
        if (iVar9 == CID_EngineTemplate) break;
      }
      local_1dc = pPVar6;
      if ((local_1dc != (PhysicsEngine *)0x0) && (local_1dc[0xb4] == (PhysicsEngine)0x0)) {
        lVar14 = (longdouble)PhysicsEngine::getCurrentRatio(local_1dc);
        pfVar12 = (float *)(**(code **)(*(int *)param_2 + 0x34))(param_2);
        lVar15 = (longdouble)PhysicsEngine::getCurrentDifferentialRPM(local_1dc,*pfVar12);
        SpinWheel((ResponsePhysics *)param_1,(float)(lVar15 * (longdouble)(float)lVar14));
      }
    }
  }
  return;
}

