// Original: handlePacketStatusNotification
// Cleaned: handlePacketStatusNotification
// Address: 0x0811CAC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ClientConnection::handlePacketStatusNotification(bool&) */

undefined4 __thiscall
dice::bf::ClientConnection::handlePacketStatusNotification(ClientConnection *this,bool *param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  undefined4 *puVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  undefined2 uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  ushort uVar17;
  longdouble lVar18;
  uint local_26c;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  uint local_110;
  undefined4 local_10c;
  undefined2 local_108;
  undefined1 local_106;
  
  puVar4 = *(undefined4 **)(this + 0x3c);
  if (*(undefined4 **)(this + 0x4c) == puVar4) {
LAB_0811ce11:
    uVar15 = 0;
  }
  else {
    local_11c = *puVar4;
    local_118 = puVar4[1];
    local_114 = puVar4[2];
    local_110 = puVar4[3];
    local_10c = puVar4[4];
    local_108 = *(undefined2 *)(puVar4 + 5);
    local_106 = *(undefined1 *)((int)puVar4 + 0x16);
    for (uVar16 = 0; uVar16 < (uint)(*(int *)(this + 0x60) - *(int *)(this + 0x5c) >> 2);
        uVar16 = uVar16 + 1) {
      iVar10 = uVar16 * 4;
      piVar5 = *(int **)(iVar10 + *(int *)(this + 0x5c));
      bVar8 = (**(code **)(*piVar5 + 0xc))(piVar5);
      if ((1 << (bVar8 & 0x1f) & local_110 >> 0x19 & 0x3f) != 0) {
        (**(code **)(**(int **)(iVar10 + *(int *)(this + 0x5c)) + 0x18))
                  (*(int **)(iVar10 + *(int *)(this + 0x5c)),&local_11c,param_1,iVar10);
      }
    }
    if (*param_1 != false) {
      iVar10 = *(int *)(this + 0x11c);
      *(float *)(this + iVar10 * 4 + 0x9c) = (float)*(int *)(this + 0x154) / _DAT_08665fa8;
      iVar10 = iVar10 + 1;
      *(int *)(this + 0x11c) = iVar10;
      if (0x1f < iVar10) {
        fVar6 = 0.0;
        fVar7 = 0.0;
        iVar14 = 0;
        iVar12 = 0;
        fVar2 = _DAT_086727d0;
        do {
          fVar1 = *(float *)(this + iVar12 * 4 + 0x9c);
          uVar17 = (ushort)(_DAT_086727d0 < fVar1) << 8 |
                   (ushort)(NAN(_DAT_086727d0) || NAN(fVar1)) << 10 |
                   (ushort)(_DAT_086727d0 == fVar1) << 0xe;
          uVar11 = (undefined2)((uint)iVar10 >> 0x10);
          iVar10 = CONCAT22(uVar11,uVar17);
          if ((char)(uVar17 >> 8) == '\0') {
            iVar14 = iVar14 + 1;
            fVar6 = fVar6 + fVar1;
            if (fVar7 < fVar1) {
              fVar7 = fVar1;
            }
            uVar17 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                     (ushort)(fVar2 == fVar1) << 0xe;
            iVar10 = CONCAT22(uVar11,uVar17);
            if ((char)(uVar17 >> 8) == '\0') {
              fVar2 = fVar1;
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < 0x20);
        if (0 < iVar14) {
          *(double *)(this + 0x124) =
               (double)((fVar6 / (float)iVar14 + (float)*(double *)(this + 0x124)) *
                       (float)_DAT_08672750);
        }
        uVar15 = *(undefined4 *)(this + 0x128);
        iVar12 = iVar10;
        iVar14 = finite(*(double *)(this + 0x124));
        if (iVar14 == 0) {
          return 0;
        }
        piVar5 = *(int **)(this + 4);
        *(int *)(this + 0x120) = *(int *)(this + 0x120) + 1;
        *(undefined4 *)(this + 0x11c) = 0;
        piVar13 = (int *)0x0;
        if (piVar5 != (int *)0x0) {
          cVar9 = (**(code **)(*piVar5 + 0x54))(piVar5,uVar15,iVar10,iVar12);
          if (cVar9 == '\0') {
            piVar13 = *(int **)(this + 4);
            uVar16 = 0;
            for (puVar4 = (undefined4 *)**(undefined4 **)piVar13[0x51];
                puVar4 != *(undefined4 **)piVar13[0x51]; puVar4 = (undefined4 *)*puVar4) {
              uVar16 = uVar16 + 1;
            }
            *(int *)(this + 0x178) = *(int *)(this + 0x178) + 1;
            *(float *)(this + 0x174) = (float)uVar16 + *(float *)(this + 0x174);
          }
          else {
            piVar13 = *(int **)(this + 4);
          }
        }
        if (7 < *(int *)(this + 0x120)) {
          if (piVar13 != (int *)0x0) {
            cVar9 = (**(code **)(*piVar13 + 0x54))(piVar13);
            if ((cVar9 == '\0') && (m_useAutoPingAdjust != '\0')) {
              lVar18 = (longdouble)ref2::io::System::getExactTime();
              dVar3 = *(double *)(this + 0x158);
              *(double *)(this + 0x158) = (double)lVar18;
              local_26c = (uint)(longlong)
                                ROUND(((lVar18 - (longdouble)dVar3) /
                                      (longdouble)*(int *)(this + 0x160)) *
                                      (longdouble)_DAT_0866e4e0);
              uVar16 = local_26c;
              fVar2 = *(float *)(this + 0x174);
              *(undefined4 *)(this + 0x160) = 0;
              *(float *)(this + 0x174) = fVar2 / (float)*(int *)(this + 0x178);
              local_26c = (uint)(longlong)
                                ROUND(((fVar2 / (float)*(int *)(this + 0x178)) * _DAT_08665fa8) /
                                      g_simulationFps);
              *(undefined4 *)(this + 0x178) = 0;
              *(undefined4 *)(this + 0x174) = 0;
              iVar10 = ref2::io::networkManager;
              if (*(double *)(this + 0x124) < 0.0) goto LAB_0811ce11;
              *(uint *)(ref2::io::networkManager + 0x44) = uVar16 + local_26c;
              *(uint *)(iVar10 + 0x48) = uVar16 + local_26c;
            }
            piVar13 = *(int **)(this + 4);
          }
          *(undefined4 *)(this + 0x120) = 0;
        }
        if ((piVar13 != (int *)0x0) &&
           (cVar9 = (**(code **)(*piVar13 + 0x54))(piVar13), cVar9 != '\0')) {
          local_26c = (uint)(longlong)ROUND(_DAT_0866e4e0 * *(double *)(this + 0x124));
          uVar16 = 0x3ff;
          if (local_26c < 0x3ff) {
            uVar16 = local_26c;
          }
          *(uint *)(*(int *)(this + 4) + 0x94) = uVar16;
        }
      }
    }
    if (*(int *)(this + 0x3c) == *(int *)(this + 0x44) + -0x17) {
      std::deque<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::_M_pop_front_aux
                ((deque<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>> *)
                 (this + 0x34));
    }
    else {
      *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 0x17;
    }
    uVar15 = 1;
  }
  return uVar15;
}

