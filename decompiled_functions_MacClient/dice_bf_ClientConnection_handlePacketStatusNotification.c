/*
 * Program: Battlefield 1942
 * Function: dice::bf::ClientConnection::handlePacketStatusNotification
 * Entry: 00410960
 * Naming: semantic
 */


/* dice::bf::ClientConnection::handlePacketStatusNotification(__bool8&) */

undefined8 __thiscall
dice::bf::ClientConnection::handlePacketStatusNotification(ClientConnection *this,__bool8 *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
  ClientConnection *pCVar4;
  undefined8 uVar5;
  char cVar9;
  int iVar6;
  int iVar7;
  uint uVar8;
  longlong lVar10;
  ulonglong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  uint local_60;
  int iStack_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  if (*(int *)(this + 0x48) == 0) {
    uVar5 = 0;
  }
  else {
    uVar3 = *(uint *)(this + 0x44);
    puVar1 = (undefined4 *)
             (*(int *)(*(int *)(this + 0x40) +
                      ((*(uint *)(this + 0x3c) + uVar3 / 0x14) -
                      (int)(((ulonglong)*(uint *)(this + 0x3c) + (ulonglong)uVar3 / 0x14 &
                            0xffffffff) / (ulonglong)*(uint *)(this + 0x34)) *
                      *(uint *)(this + 0x34)) * 4) + (uVar3 % 0x14) * 0x19);
    local_58 = *puVar1;
    iVar6 = 0;
    local_54 = *(undefined8 *)(puVar1 + 1);
    local_4c = puVar1[3];
    local_48 = puVar1[4];
    local_44 = puVar1[5];
    local_40 = *(undefined1 *)(puVar1 + 6);
    for (uVar3 = 0; uVar3 < *(uint *)(this + 0x50); uVar3 = uVar3 + 1) {
      uVar8 = (**(code **)(**(int **)(*(int *)(this + 0x4c) + iVar6) + 0xc))();
      if ((((ulonglong)local_4c._0_1_ << 0x20) >> 0x21 & 0x3f &
          (ulonglong)(uint)(1 << (uVar8 & 0x3f))) != 0) {
        (**(code **)(**(int **)(*(int *)(this + 0x4c) + iVar6) + 0x18))
                  (*(int **)(*(int *)(this + 0x4c) + iVar6),&local_58,param_1);
      }
      iVar6 = iVar6 + 4;
    }
    if (*param_1 != '\0') {
      iVar6 = *(int *)(this + 0x10c);
      uStack_34 = *(uint *)(this + 0x144) ^ 0x80000000;
      *(int *)(this + 0x10c) = iVar6 + 1;
      *(float *)(this + iVar6 * 4 + 0x8c) =
           (float)((double)(CONCAT44(local_38,*(uint *)(this + 0x144)) ^ 0x80000000) -
                  4503601774854144.0) / 1000.0;
      if (0x1f < *(int *)(this + 0x10c)) {
        dVar13 = 1.5;
        dVar15 = 0.0;
        dVar14 = 0.0;
        lVar10 = 8;
        uVar3 = 0;
        pCVar4 = this;
        do {
          dVar12 = (double)*(float *)(pCVar4 + 0x8c);
          if (dVar12 < 1.5) {
            uVar3 = uVar3 + 1;
            dVar15 = dVar15 + dVar12;
            if (dVar14 < dVar12) {
              dVar14 = dVar12;
            }
            if (dVar12 < dVar13) {
              dVar13 = dVar12;
            }
          }
          dVar12 = (double)*(float *)(pCVar4 + 0x90);
          if (dVar12 < 1.5) {
            uVar3 = uVar3 + 1;
            dVar15 = dVar15 + dVar12;
            if (dVar14 < dVar12) {
              dVar14 = dVar12;
            }
            if (dVar12 < dVar13) {
              dVar13 = dVar12;
            }
          }
          dVar12 = (double)*(float *)(pCVar4 + 0x94);
          if (dVar12 < 1.5) {
            uVar3 = uVar3 + 1;
            dVar15 = dVar15 + dVar12;
            if (dVar14 < dVar12) {
              dVar14 = dVar12;
            }
            if (dVar12 < dVar13) {
              dVar13 = dVar12;
            }
          }
          dVar12 = (double)*(float *)(pCVar4 + 0x98);
          if (dVar12 < 1.5) {
            uVar3 = uVar3 + 1;
            dVar15 = dVar15 + dVar12;
            if (dVar14 < dVar12) {
              dVar14 = dVar12;
            }
            if (dVar12 < dVar13) {
              dVar13 = dVar12;
            }
          }
          pCVar4 = pCVar4 + 0x10;
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
        if (0 < (int)uVar3) {
          uStack_2c = uVar3 ^ 0x80000000;
          *(double *)(this + 0x114) =
               (*(double *)(this + 0x114) +
               dVar15 / ((double)(CONCAT44(local_30,uVar3) ^ 0x80000000) - 4503601774854144.0)) *
               0.5;
        }
        uVar11 = *(ulonglong *)(this + 0x114);
        local_60 = (uint)(uVar11 >> 0x20);
        iStack_5c = (int)uVar11;
        if ((local_60 & 0x7ff00000) == 0x7ff00000) {
          if (((uVar11 & 0xfffff00000000) == 0) && (iStack_5c == 0)) {
            uVar3 = 2;
          }
          else {
            uVar3 = 1;
          }
        }
        else if (((local_60 & 0x7ff00000) < 0x7ff00000) && ((uVar11 & 0x7ff0000000000000) == 0)) {
          if (((uVar11 & 0xfffff00000000) == 0) && (iStack_5c == 0)) {
            uVar3 = 3;
          }
          else {
            uVar3 = 5;
          }
        }
        else {
          uVar3 = 4;
        }
        if (uVar3 < 3) {
          return 0;
        }
        *(int *)(this + 0x110) = *(int *)(this + 0x110) + 1;
        *(undefined4 *)(this + 0x10c) = 0;
        if ((*(int **)(this + 4) != (int *)0x0) &&
           (cVar9 = (**(code **)(**(int **)(this + 4) + 0x54))(), cVar9 == '\0')) {
          uStack_34 = **(uint **)(*(int *)(this + 4) + 0x15c);
          *(float *)(this + 0x164) =
               *(float *)(this + 0x164) +
               (float)((double)CONCAT44(local_38,uStack_34) - 4503599627370496.0);
          *(int *)(this + 0x168) = *(int *)(this + 0x168) + 1;
        }
        if (7 < *(int *)(this + 0x110)) {
          if (((*(int **)(this + 4) != (int *)0x0) &&
              (cVar9 = (**(code **)(**(int **)(this + 4) + 0x54))(), cVar9 == '\0')) &&
             (m_useAutoPingAdjust != '\0')) {
            dVar14 = (double)ref2::io::System::getExactTime();
            dVar13 = *(double *)(this + 0x148);
            *(double *)(this + 0x148) = dVar14;
            uStack_2c = *(uint *)(this + 0x150) ^ 0x80000000;
            iVar6 = FUN_007a4420(((dVar14 - dVar13) /
                                 ((double)(CONCAT44(local_30,*(uint *)(this + 0x150)) ^ 0x80000000)
                                 - 4503601774854144.0)) * 1000.0);
            *(undefined4 *)(this + 0x150) = 0;
            uStack_34 = *(uint *)(this + 0x168) ^ 0x80000000;
            fVar2 = *(float *)(this + 0x164) /
                    (float)((double)(CONCAT44(local_38,*(uint *)(this + 0x168)) ^ 0x80000000) -
                           4503601774854144.0);
            *(float *)(this + 0x164) = fVar2;
            iVar7 = FUN_007a4420((double)((fVar2 * 1000.0) / _g_simulationFps));
            *(undefined4 *)(this + 0x168) = 0;
            *(float *)(this + 0x164) = 0.0;
            if (*(double *)(this + 0x114) < 0.0) {
              return 0;
            }
            *(int *)(ref2::io::networkManager + 0x44) = iVar6 + iVar7;
            *(undefined4 *)(ref2::io::networkManager + 0x48) =
                 *(undefined4 *)(ref2::io::networkManager + 0x44);
          }
          *(undefined4 *)(this + 0x110) = 0;
        }
        if ((*(int **)(this + 4) != (int *)0x0) &&
           (cVar9 = (**(code **)(**(int **)(this + 4) + 0x54))(), cVar9 != '\0')) {
          uVar8 = FUN_007a4420(*(double *)(this + 0x114) * 1000.0);
          uVar3 = 0x3ff;
          if (uVar8 < 0x3ff) {
            uVar3 = uVar8;
          }
          *(uint *)(*(int *)(this + 4) + 0xa4) = uVar3;
        }
      }
    }
    std::__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>::
    pop_front((__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>
               *)(this + 0x34));
    uVar5 = 1;
  }
  return uVar5;
}


