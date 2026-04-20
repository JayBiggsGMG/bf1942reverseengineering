/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::setNetUpdate
 * Entry: 003c0d54
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::setNetUpdate(dice::ref2::io::BitStream&, float, __bool8,
   dice::ref2::io::BaseLineData*, __bool8) */

void dice::bf::BFSpawnPointManager::setNetUpdate
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar7;
  int iVar6;
  ulonglong uVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  uint local_80;
  __tree_node_base *local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  BitStream *this;
  
  iVar3 = FUN_007a44cc();
  param_4 = param_4 & 0xff;
  this = (BitStream *)param_2;
  uVar4 = ref2::io::BitStream::getBitPosition(this);
  *(undefined4 *)(iVar3 + 0x34) = uVar4;
  local_80 = 0;
  iVar6 = *(int *)(iVar3 + 0x54);
  if (*(char *)(iVar3 + 0x21) != '\0') {
    *(undefined1 *)(iVar3 + 0x21) = 0;
    param_4 = 1;
  }
  if (param_4 != 0) {
    *(undefined4 *)(iVar3 + 0x28) = 0;
  }
  if (*(int *)(iVar3 + 0x28) == 0) {
    uVar8 = 0;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    uVar5 = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + 1;
  }
  else {
    if (*(int *)(iVar3 + 0x28) == 0x10) {
      *(uint *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1U & 0xf;
      *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + -1;
    }
    uVar5 = *(uint *)(iVar3 + 0x2c);
    uVar8 = (ulonglong)(uVar5 + 1) & 0xf;
    *(int *)(iVar3 + 0x2c) = (int)uVar8;
    *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + 1;
  }
  if (uVar5 != uVar8) {
    _memcpy((void *)(*(int *)(iVar3 + 0xa0) + (int)(uVar8 << 8)),
            (void *)(*(int *)(iVar3 + 0xa0) + uVar5 * 0x100),0x100);
  }
  ref2::io::BitStream::readBits(param_2,&local_80,iVar6,1);
  local_80 = local_80 << 0x18 | (local_80 >> 8 & 0xff) << 0x10 | (local_80 >> 0x10 & 0xff) << 8 |
             local_80 >> 0x18;
  uVar5 = 0;
  iVar9 = 0;
  while( true ) {
    iVar2 = (int)(uVar8 << 8);
    if (iVar6 <= (int)uVar5) break;
    if ((local_80 & 1 << (uVar5 & 0x3f)) != 0) {
      uVar4 = ref2::io::BitStream::readUnsigned(this,4);
      *(undefined4 *)(*(int *)(iVar3 + 0xa0) + iVar9 + iVar2) = uVar4;
      uVar7 = ref2::io::BitStream::readBool(this);
      *(undefined1 *)(*(int *)(iVar3 + 0xa0) + iVar9 + iVar2 + 4) = uVar7;
      uVar7 = ref2::io::BitStream::readUnsigned(this,8);
      *(undefined1 *)(*(int *)(iVar3 + 0xa0) + iVar9 + iVar2 + 5) = uVar7;
      uVar7 = ref2::io::BitStream::readUnsigned(this,8);
      *(undefined1 *)(*(int *)(iVar3 + 0xa0) + iVar9 + iVar2 + 6) = uVar7;
    }
    iVar9 = iVar9 + 8;
    uVar5 = uVar5 + 1;
  }
  if (this[0x20] != (BitStream)0x0) {
    *(undefined4 *)(this + 0x24) = 0;
    this[0x20] = (BitStream)0x0;
  }
  iVar6 = ref2::io::BitStream::getBitPosition(this);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar6 - *(int *)(iVar3 + 0x34));
  if (local_80 != 0) {
    local_7c = *(__tree_node_base **)(iVar3 + 0x5c);
    dVar12 = 4503599627370496.0;
    dVar13 = 255.0;
    uVar5 = 0;
    dVar14 = 0.0;
    iVar6 = 0;
    while( true ) {
      if (local_7c == (__tree_node_base *)(iVar3 + 0x58)) break;
      puVar1 = *(undefined4 **)(local_7c + 0x10);
      if ((local_80 & 1 << (uVar5 & 0x3f)) != 0) {
        if (*(char *)((int)puVar1 + 0x1d) == '\x01') {
          *puVar1 = *(undefined4 *)(*(int *)(iVar3 + 0xa0) + iVar6 + iVar2);
        }
        *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(*(int *)(iVar3 + 0xa0) + iVar6 + iVar2 + 4);
        dVar10 = (double)(**(code **)(*ref2::geom::terrainBase + 0xc))();
        local_60 = 0x43300000;
        uStack_5c = (uint)*(byte *)(*(int *)(iVar3 + 0xa0) + iVar6 + iVar2 + 5);
        dVar11 = (double)(float)((double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                  uStack_5c) -
                                                                dVar12) / dVar13) * dVar10);
        dVar10 = (double)(**(code **)(*ref2::geom::terrainBase + 0x10))();
        local_58 = 0x43300000;
        local_78 = (float)dVar11;
        uStack_54 = (uint)*(byte *)(*(int *)(iVar3 + 0xa0) + iVar6 + iVar2 + 6);
        local_74 = (float)dVar14;
        puVar1[1] = local_78;
        puVar1[2] = local_74;
        local_70 = (float)((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_54) -
                                                          dVar12) / dVar13) * dVar10);
        puVar1[3] = local_70;
        local_6c = local_78;
        local_68 = local_74;
        local_64 = local_70;
      }
      iVar6 = iVar6 + 8;
      uVar5 = uVar5 + 1;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_7c);
    }
  }
  FUN_007a4518();
  return;
}


