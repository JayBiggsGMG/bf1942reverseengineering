// Original: initGrid
// Cleaned: initGrid
// Address: 0x081A22A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ObjectManager::initGrid(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&, int,
   dice::ref2::Vec3 const&) */

void dice::ref2::world::ObjectManager::initGrid
               (Vec2 *param_1,Vec2 *param_2,int param_3,Vec3 *param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  ushort uVar7;
  undefined1 *puVar8;
  allocator *paVar9;
  allocator local_18c [16];
  int local_17c [4];
  Debug local_16c [16];
  ostream local_15c [224];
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
  undefined4 local_48;
  float local_44;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_2c;
  undefined4 local_28;
  float local_24;
  
  local_48 = 0;
  local_2c = *(float *)param_2;
  local_24 = *(float *)(param_2 + 4);
  local_3c = *(float *)param_3;
  local_34 = *(float *)(param_3 + 4);
  local_4c = local_3c - local_2c;
  local_44 = local_34 - local_24;
  local_78 = _DAT_086648e8 * 0.0;
  fVar3 = _DAT_086648e8 * SQRT(local_44 * local_44 + local_4c * local_4c + 0.0);
  local_74 = local_44 * _DAT_086648e8;
  local_68 = local_78 + 0.0;
  local_7c = local_4c * _DAT_086648e8;
  local_64 = local_24 + local_74;
  local_6c = local_2c + local_7c;
  uVar7 = (ushort)(local_4c < local_44) << 8 | (ushort)(NAN(local_4c) || NAN(local_44)) << 10 |
          (ushort)(local_4c == local_44) << 0xe;
  uVar6 = CONCAT22((short)((uint)local_64 >> 0x10),uVar7);
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  local_38 = local_48;
  local_28 = local_48;
  if ((char)(uVar7 >> 8) != '@') {
    std::string::string((string *)&local_7c,"",(allocator *)&local_6c);
    paVar9 = local_18c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_17c,"",paVar9);
    Debug::Debug(local_16c,4,(string *)local_17c,0,(string *)&local_7c,puVar8,paVar9,uVar6);
    std::operator<<(local_15c,"grid not sqr");
    Debug::~Debug(local_16c);
    LOCK();
    piVar1 = (int *)(local_17c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)((int)local_7c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_7c + -0xc));
    }
  }
  fVar5 = _DAT_08674bac;
  fVar4 = local_4c * _DAT_086648e8;
  if (_DAT_08665fa8 < fVar4) {
    fVar4 = _DAT_08665fa8;
  }
  fVar4 = fVar4 + fVar3;
  (**(code **)(**(int **)(param_1 + 8) + 0x14))
            (*(undefined4 *)(param_1 + 8),&local_5c,local_4c * _DAT_08674bac,0x42000000,fVar4);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
            (*(undefined4 *)(param_1 + 0x18),&local_5c,fVar5 * local_4c,0x42000000,fVar4);
  return;
}

