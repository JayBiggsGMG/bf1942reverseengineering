/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::_connect
 * Entry: 002764b4
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::_connect(std::string const&, unsigned int, __bool8, __bool8, unsigned
   int, __bool8) */

undefined4 __thiscall
dice::ref2::io::NetClient::_connect
          (NetClient *this,byte *param_1,undefined8 param_3,char param_4,byte *param_5,
          ulonglong param_6,undefined8 param_7)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  ulonglong uVar4;
  int iVar6;
  undefined4 uVar7;
  Address *pAVar8;
  longlong lVar5;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  string asStack_70 [16];
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  
  local_60 = 0x43300000;
  local_58 = 0x43300000;
  if (*(int *)(*(SWConnection **)(this + 0xbc) + 0xb4) != 1) {
    SWConnection::reset(*(SWConnection **)(this + 0xbc));
    *(undefined4 *)(*(int *)(this + 0xbc) + 0xb4) = 1;
    this[0x104] = (NetClient)0x0;
    if (socketManager == (int *)0x0) {
      return 6;
    }
    if (((ulonglong)*param_5 << 0x20) >> 0x27 == 0) {
      uVar4 = (ulonglong)*param_5 & 0x7f;
    }
    else {
      uVar4 = (ulonglong)*(uint *)(param_5 + 4);
    }
    if (0x1f < uVar4) {
      return 0x11;
    }
    if (((ulonglong)*param_1 << 0x20) >> 0x27 == 0) {
      param_1 = param_1 + 1;
    }
    else {
      param_1 = *(byte **)(param_1 + 8);
    }
    formatString((char *)asStack_70,"%s:%d",param_1,param_3);
    if (*(int *)(this + 0xd8) == 0) {
      iVar6 = (**(code **)(*socketManager + 0xc))(socketManager,asStack_70,param_4);
      *(int *)(this + 0xdc) = iVar6;
      if (iVar6 == 0) {
        std::string::~string(asStack_70);
        return 4;
      }
      *(int *)(this + 0xd8) = iVar6;
    }
    *(undefined4 *)(this + 0xf0) = 0;
    _QueryPerformanceCounter(this + 0xe0);
    _QueryPerformanceFrequency(this + 0xe8);
    *(undefined4 *)(this + 0xb8) = 3;
    this[0xb4] = (NetClient)0x1;
    std::string::~string(asStack_70);
  }
  if (*(int *)(this + 0xb8) < 1) {
    *(undefined4 *)(*(int *)(this + 0xbc) + 0xb4) = 0;
    operator_delete(*(void **)(this + 0xdc));
    *(undefined4 *)(this + 0xd8) = 0;
    uVar7 = 4;
    *(undefined4 *)(this + 0xdc) = 0;
  }
  else {
    if (this[0xb4] != (NetClient)0x0) {
      _QueryPerformanceCounter(&local_98);
      dVar9 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
      dVar10 = (double)FUN_007a484c((ulonglong)local_98 -
                                    ((ulonglong)*(uint *)(this + 0xe0) +
                                    (ulonglong)
                                    ((ulonglong)local_94 < (ulonglong)*(uint *)(this + 0xe4))),
                                    (ulonglong)local_94 - (ulonglong)*(uint *)(this + 0xe4));
      uVar7 = FUN_007a4420((dVar10 / dVar9) * 1000.0);
      *(undefined4 *)(this + 0xb0) = uVar7;
      iVar6 = __ZN4dice4ref22io9NetClient18sendConnectRequestERKSsS5_(this,param_5,param_7);
      if (iVar6 != 0) {
        operator_delete(*(void **)(this + 0xdc));
        *(undefined4 *)(this + 0xdc) = 0;
        *(undefined4 *)(this + 0xd8) = 0;
        return 6;
      }
      this[0xb4] = (NetClient)0x0;
    }
    dVar9 = 1000.0;
    dVar10 = 4503601774854144.0;
    uVar4 = (param_6 & 0xffffffff) / 3;
    do {
      iVar6 = (**(code **)(**(int **)(this + 0xd8) + 8))
                        (*(int **)(this + 0xd8),*(undefined4 *)(this + 0xd4),0x5c0);
      if (iVar6 != 0) {
        puVar1 = *(uint **)(this + 0xd4);
        switch(*puVar1 >> 0xc & 0xf) {
        case 1:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
          puVar1[2] = (uint)*(byte *)((int)puVar1 + 0xb) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 10) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 9) << 8 | (uint)*(byte *)(puVar1 + 2);
          puVar1[3] = (uint)*(byte *)((int)puVar1 + 0xf) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 0xe) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 0xd) << 8 | (uint)*(byte *)(puVar1 + 3);
          break;
        case 2:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
          *(uint *)((int)puVar1 + 9) =
               (uint)*(byte *)(puVar1 + 3) << 0x18 | (uint)*(byte *)((int)puVar1 + 0xb) << 0x10 |
               (uint)*(byte *)((int)puVar1 + 10) << 8 | (uint)*(byte *)((int)puVar1 + 9);
          break;
        case 3:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
          puVar1[2] = (uint)*(byte *)((int)puVar1 + 0xb) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 10) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 9) << 8 | (uint)*(byte *)(puVar1 + 2);
          puVar1[3] = (uint)*(byte *)((int)puVar1 + 0xf) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 0xe) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 0xd) << 8 | (uint)*(byte *)(puVar1 + 3);
          break;
        case 4:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)*(byte *)((int)puVar1 + 3);
          break;
        case 5:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
          puVar1[2] = (uint)*(byte *)((int)puVar1 + 0xb) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 10) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 9) << 8 | (uint)*(byte *)(puVar1 + 2);
          break;
        case 7:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
          puVar1[2] = (uint)*(byte *)((int)puVar1 + 0xb) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 10) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 9) << 8 | (uint)*(byte *)(puVar1 + 2);
          break;
        case 8:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
          puVar1[2] = (uint)*(byte *)((int)puVar1 + 0xb) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 10) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 9) << 8 | (uint)*(byte *)(puVar1 + 2);
          puVar1[3] = (uint)*(byte *)((int)puVar1 + 0xf) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 0xe) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 0xd) << 8 | (uint)*(byte *)(puVar1 + 3);
          break;
        case 9:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)*(byte *)((int)puVar1 + 3);
          break;
        case 10:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)*(byte *)((int)puVar1 + 3);
          break;
        case 0xf:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
        }
        iVar2 = *(int *)(this + 0xd4);
        bVar3 = *(byte *)(iVar2 + 1) >> 4;
        if (bVar3 == 3) {
          if (iVar6 != 0x10) {
            return 0x18;
          }
          *(undefined4 *)(*(int *)(this + 0xbc) + 0xb4) = 0;
          operator_delete(*(void **)(this + 0xd8));
          *(undefined4 *)(this + 0xd8) = 0;
          return *(undefined4 *)(iVar2 + 8);
        }
        if ((bVar3 < 3) && (1 < bVar3)) {
          if (iVar6 != 0xd) {
            return 0x18;
          }
          this[0xa4] = *(NetClient *)(iVar2 + 8);
          _QueryPerformanceCounter(&local_80);
          dVar9 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
          dVar10 = (double)FUN_007a484c((ulonglong)local_80 -
                                        ((ulonglong)*(uint *)(this + 0xe0) +
                                        (ulonglong)
                                        ((ulonglong)local_7c < (ulonglong)*(uint *)(this + 0xe4))),
                                        (ulonglong)local_7c - (ulonglong)*(uint *)(this + 0xe4));
          uStack_5c = *(uint *)(this + 0xf0) ^ 0x80000000;
          iVar6 = FUN_007a4420((dVar10 / dVar9) * 1000.0 +
                               ((double)(CONCAT44(local_60,*(uint *)(this + 0xf0)) ^ 0x80000000) -
                               4503601774854144.0));
          *(int *)(this + 0xf0) = *(int *)(this + 0xf0) + (*(int *)(iVar2 + 9) - iVar6);
          pAVar8 = (Address *)(**(code **)(**(int **)(this + 0xd8) + 0x18))();
          SWConnection::setPeerAddress(*(SWConnection **)(this + 0xbc),pAVar8);
          iVar6 = sendConnectAcceptAck(this);
          if (iVar6 != 0) {
            return 6;
          }
          *(undefined4 *)(*(int *)(this + 0xbc) + 0xb4) = 2;
          SWConnection::setConnectionId(*(SWConnection **)(this + 0xbc),(uint)(byte)this[0xa4]);
          _QueryPerformanceCounter(&local_78);
          dVar9 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
          dVar10 = (double)FUN_007a484c((ulonglong)local_78 -
                                        ((ulonglong)*(uint *)(this + 0xe0) +
                                        (ulonglong)
                                        ((ulonglong)local_74 < (ulonglong)*(uint *)(this + 0xe4))),
                                        (ulonglong)local_74 - (ulonglong)*(uint *)(this + 0xe4));
          uVar7 = FUN_007a4420((dVar10 / dVar9) * 1000.0);
          *(undefined4 *)(*(int *)(this + 0xbc) + 0x90) = uVar7;
          enableTimeSync(this,5,200);
          return 0;
        }
      }
      MacYield();
      if (param_4 == '\0') break;
      _QueryPerformanceCounter(&local_90);
      dVar11 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
      dVar12 = (double)FUN_007a484c((ulonglong)local_90 -
                                    ((ulonglong)*(uint *)(this + 0xe0) +
                                    (ulonglong)
                                    ((ulonglong)local_8c < (ulonglong)*(uint *)(this + 0xe4))),
                                    (ulonglong)local_8c - (ulonglong)*(uint *)(this + 0xe4));
      uStack_54 = *(uint *)(this + 0xf0) ^ 0x80000000;
      lVar5 = FUN_007a4420(dVar9 * (dVar12 / dVar11) +
                           ((double)(CONCAT44(local_58,*(uint *)(this + 0xf0)) ^ 0x80000000) -
                           dVar10));
    } while ((lVar5 - (ulonglong)*(uint *)(this + 0xb0) & 0xffffffff) < uVar4);
    _QueryPerformanceCounter(&local_88);
    dVar9 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
    dVar10 = (double)FUN_007a484c((ulonglong)local_88 -
                                  ((ulonglong)*(uint *)(this + 0xe0) +
                                  (ulonglong)
                                  ((ulonglong)local_84 < (ulonglong)*(uint *)(this + 0xe4))),
                                  (ulonglong)local_84 - (ulonglong)*(uint *)(this + 0xe4));
    uStack_5c = *(uint *)(this + 0xf0) ^ 0x80000000;
    lVar5 = FUN_007a4420((dVar10 / dVar9) * 1000.0 +
                         ((double)(CONCAT44(local_60,*(uint *)(this + 0xf0)) ^ 0x80000000) -
                         4503601774854144.0));
    if (uVar4 < (lVar5 - (ulonglong)*(uint *)(this + 0xb0) & 0xffffffff)) {
      this[0xb4] = (NetClient)0x1;
      *(int *)(this + 0xb8) = *(int *)(this + 0xb8) + -1;
    }
    uVar7 = 0x12;
  }
  return uVar7;
}


