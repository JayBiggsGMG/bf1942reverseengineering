// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x0822E690


/* dice::ref2::world::EngineNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::EngineNetworkable::updateStateMask(EngineNetworkable *this,uint *param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_ECX;
  int iVar8;
  int iVar9;
  uint uVar10;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  uVar6 = IID_IPhysicsNode;
  if (((*(int **)(this + 0x3c))[1] & 1U) == 0) {
    iVar5 = *(int *)(this + 0x28);
    uVar10 = iVar5 + 1U & 0xf;
    *(uint *)(this + 0x28) = uVar10;
    iVar7 = (**(code **)(**(int **)(this + 0x3c) + 0x28))
                      (*(undefined4 *)(this + 0x3c),IID_IPhysicsNode,uVar6);
    if (iVar7 == 0) {
      formatString((ref2 *)local_2c,"An engine must hava a physics Engine",extraout_ECX,extraout_ECX
                  );
      std::string::string((string *)local_12c,"",local_13c);
      std::string::string((string *)local_14c,"",local_15c);
      Debug::Debug(local_11c,4,(string *)local_14c,0,local_12c);
      std::operator<<(local_10c,(string *)local_2c);
      Debug::~Debug(local_11c);
      LOCK();
      piVar1 = (int *)(local_14c[0] + -4);
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar9 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_12c[0] + -4);
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar9 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar9 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
    iVar9 = uVar10 * 0x28;
    *(undefined1 *)(*(int *)(this + 0x54) + 4 + iVar9) =
         *(undefined1 *)(*(int *)(this + 0x50) + 0x142);
    iVar8 = *(int *)(this + 0x54);
    iVar2 = iVar5 * 0x28;
    if (*(char *)(iVar8 + 4 + iVar9) != *(char *)(iVar8 + 4 + iVar2)) {
      *param_1 = *param_1 | 1;
      iVar8 = *(int *)(this + 0x54);
    }
    *(undefined1 *)(iVar8 + 5 + iVar9) = *(undefined1 *)(*(int *)(this + 0x50) + 0xee);
    iVar8 = *(int *)(this + 0x54);
    if (*(char *)(iVar8 + 5 + iVar9) != *(char *)(iVar8 + 5 + iVar2)) {
      *param_1 = *param_1 | 2;
      iVar8 = *(int *)(this + 0x54);
    }
    *(undefined1 *)(iVar8 + 6 + iVar9) = *(undefined1 *)(iVar7 + 0xb4);
    iVar8 = *(int *)(this + 0x54);
    if (*(char *)(iVar8 + 6 + iVar9) != *(char *)(iVar8 + 6 + iVar2)) {
      *param_1 = *param_1 | 4;
      iVar8 = *(int *)(this + 0x54);
    }
    *(undefined4 *)(iVar8 + 8 + iVar9) = *(undefined4 *)(iVar7 + 0xbc);
    iVar8 = *(int *)(this + 0x54);
    if (*(int *)(iVar8 + 8 + iVar9) != *(int *)(iVar8 + 8 + iVar2)) {
      *param_1 = *param_1 | 8;
      iVar8 = *(int *)(this + 0x54);
    }
    *(undefined4 *)(iVar8 + 0x18 + iVar9) = *(undefined4 *)(*(int *)(this + 0x50) + 0x10c);
    iVar8 = *(int *)(this + 0x54);
    fVar3 = *(float *)(iVar8 + 0x18 + iVar9);
    fVar4 = *(float *)(iVar8 + 0x18 + iVar2);
    if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) != 0x40) {
      *param_1 = *param_1 | 0x10;
      iVar8 = *(int *)(this + 0x54);
    }
    *(undefined4 *)(iVar8 + 0x1c + uVar10 * 0x28) = *(undefined4 *)(*(int *)(this + 0x50) + 0x104);
    iVar9 = *(int *)(this + 0x54);
    fVar3 = *(float *)(iVar9 + 0x1c + uVar10 * 0x28);
    fVar4 = *(float *)(iVar9 + 0x1c + iVar5 * 0x28);
    if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) != 0x40) {
      *param_1 = *param_1 | 0x20;
      iVar9 = *(int *)(this + 0x54);
    }
    *(undefined4 *)(iVar9 + 0x14 + uVar10 * 0x28) = *(undefined4 *)(*(int *)(this + 0x50) + 0x118);
    iVar9 = *(int *)(this + 0x54);
    fVar3 = *(float *)(iVar9 + 0x14 + uVar10 * 0x28);
    fVar4 = *(float *)(iVar9 + 0x14 + iVar5 * 0x28);
    if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) != 0x40) {
      *param_1 = *param_1 | 0x40;
      iVar9 = *(int *)(this + 0x54);
    }
    *(undefined4 *)(iVar9 + 0x20 + uVar10 * 0x28) = *(undefined4 *)(iVar7 + 0xa0);
    iVar9 = *(int *)(this + 0x54);
    fVar3 = *(float *)(iVar9 + 0x20 + uVar10 * 0x28);
    fVar4 = *(float *)(iVar9 + 0x20 + iVar5 * 0x28);
    if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) != 0x40) {
      *param_1 = *param_1 | 0x80;
      iVar9 = *(int *)(this + 0x54);
    }
    *(undefined4 *)(iVar9 + 0x24 + uVar10 * 0x28) = *(undefined4 *)(iVar7 + 0xb0);
    iVar9 = *(int *)(this + 0x54);
    fVar3 = *(float *)(iVar9 + 0x24 + uVar10 * 0x28);
    fVar4 = *(float *)(iVar9 + 0x24 + iVar5 * 0x28);
    if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) != 0x40) {
      *param_1 = *param_1 | 0x100;
      iVar9 = *(int *)(this + 0x54);
    }
    *(undefined4 *)(iVar9 + 0x10 + uVar10 * 0x28) = *(undefined4 *)(iVar7 + 0xa4);
    fVar3 = *(float *)(*(int *)(this + 0x54) + 0x10 + uVar10 * 0x28);
    fVar4 = *(float *)(*(int *)(this + 0x54) + 0x10 + iVar5 * 0x28);
    if ((byte)(fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8)) != 0x40) {
      *param_1 = *param_1 | 0x200;
    }
  }
  return;
}

