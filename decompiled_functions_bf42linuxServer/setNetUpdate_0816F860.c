// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x0816F860


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::BFSpawnPointManager::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::bf::BFSpawnPointManager::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  longdouble lVar12;
  uint local_174;
  uint local_170;
  float local_16c [4];
  float local_15c;
  undefined4 local_158;
  float local_154;
  
  uVar6 = ref2::io::BitStream::getBitPosition((BitStream *)param_2);
  uVar3 = *(uint *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x34) = uVar6;
  local_170 = 0;
  if (param_1[0x21] != (BitStream)0x0) {
    param_1[0x21] = (BitStream)0x0;
    param_4._0_1_ = '\x01';
  }
  if ((char)param_4 != '\0') {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  iVar8 = *(int *)(param_1 + 0x28);
  if (iVar8 == 0) {
    uVar7 = 0;
    local_174 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  else {
    if (iVar8 == 0x10) {
      *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1U & 0xf;
      *(undefined4 *)(param_1 + 0x28) = 0xf;
      iVar8 = 0xf;
    }
    uVar7 = *(uint *)(param_1 + 0x2c);
    local_174 = uVar7 + 1 & 0xf;
    *(uint *)(param_1 + 0x2c) = local_174;
    *(int *)(param_1 + 0x28) = iVar8 + 1;
  }
  if (uVar7 != local_174) {
    puVar10 = (undefined4 *)(*(int *)(param_1 + 0x80) + uVar7 * 0x100);
    puVar11 = (undefined4 *)(local_174 * 0x100 + *(int *)(param_1 + 0x80));
    for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  iVar8 = 0;
  ref2::io::BitStream::readBits((BitStream *)param_2,&local_170,uVar3);
  if (0 < (int)uVar3) {
    do {
      if ((local_170 & 1 << ((byte)iVar8 & 0x1f)) != 0) {
        iVar9 = *(int *)(param_1 + 0x80);
        iVar1 = local_174 * 0x100 + iVar8 * 8;
        uVar6 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,4);
        *(undefined4 *)(iVar9 + iVar1) = uVar6;
        iVar9 = *(int *)(param_1 + 0x80);
        uVar5 = ref2::io::BitStream::readBool((BitStream *)param_2);
        *(undefined1 *)(iVar9 + 4 + iVar1) = uVar5;
        iVar9 = *(int *)(param_1 + 0x80);
        uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,8);
        *(undefined1 *)(iVar9 + 5 + iVar1) = uVar5;
        iVar9 = *(int *)(param_1 + 0x80);
        uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,8);
        *(undefined1 *)(iVar9 + 6 + iVar1) = uVar5;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar3);
  }
  if (*(char *)((int)param_2 + 0x20) != '\0') {
    *(undefined4 *)((int)param_2 + 0x24) = 0;
    *(undefined1 *)((int)param_2 + 0x20) = 0;
  }
  iVar8 = ref2::io::BitStream::getBitPosition((BitStream *)param_2);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar8 - *(int *)(param_1 + 0x34));
  if (local_170 != 0) {
    iVar8 = 0;
    local_16c[0] = *(float *)(*(int *)(param_1 + 0x4c) + 8);
    local_15c = *(float *)(param_1 + 0x4c);
    if (local_16c[0] != local_15c) {
      do {
        puVar10 = *(undefined4 **)((int)local_16c[0] + 0x14);
        if ((local_170 & 1 << ((byte)iVar8 & 0x1f)) != 0) {
          iVar9 = *(int *)(param_1 + 0x80);
          iVar1 = local_174 * 0x100 + iVar8 * 8;
          if (*(char *)((int)puVar10 + 0x15) == '\x01') {
            *puVar10 = *(undefined4 *)(iVar9 + iVar1);
            iVar9 = *(int *)(param_1 + 0x80);
          }
          *(undefined1 *)(puVar10 + 5) = *(undefined1 *)(iVar9 + 4 + iVar1);
          fVar2 = (float)*(byte *)(*(int *)(param_1 + 0x80) + 5 + iVar1) / _DAT_08674ba0;
          lVar12 = (longdouble)
                   (**(code **)(*ref2::geom::terrainBase + 0xc))(ref2::geom::terrainBase);
          fVar2 = (float)(lVar12 * (longdouble)fVar2);
          fVar4 = (float)*(byte *)(*(int *)(param_1 + 0x80) + 6 + iVar1) / _DAT_08674ba0;
          lVar12 = (longdouble)
                   (**(code **)(*ref2::geom::terrainBase + 0x10))(ref2::geom::terrainBase);
          local_158 = 0;
          local_154 = (float)((longdouble)fVar4 * lVar12);
          puVar10[1] = fVar2;
          puVar10[2] = 0;
          puVar10[3] = local_154;
          local_15c = fVar2;
        }
        iVar8 = iVar8 + 1;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_16c);
        local_15c = *(float *)(param_1 + 0x4c);
      } while (local_16c[0] != local_15c);
    }
  }
  return;
}

