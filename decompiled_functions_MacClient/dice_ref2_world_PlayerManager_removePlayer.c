/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::removePlayer
 * Entry: 0003284c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::removePlayer(dice::ref2::world::IPlayer*) */

void __thiscall dice::ref2::world::PlayerManager::removePlayer(PlayerManager *this,IPlayer *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  IPlayer *pIStack0000001c;
  undefined1 local_40;
  uint local_38 [2];
  undefined4 local_30;
  undefined1 *local_2c;
  int iVar11;
  
  lVar4 = (longlong)(int)this;
  pIStack0000001c = param_1;
  pbVar5 = (byte *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  uVar13 = (ulonglong)(LZCOUNT((uint)(*pbVar5 >> 7)) << 0x20) >> 0x25;
  uVar8 = 0x38462;
  uVar7 = 0x9ba2;
  uVar9 = 0;
  if (uVar13 == 0) {
    uVar15 = (ulonglong)*(uint *)(pbVar5 + 4);
  }
  else {
    uVar15 = (ulonglong)*pbVar5 & 0x7f;
  }
  lVar12 = 0;
  for (; uVar15 != 0; uVar15 = uVar15 - 1) {
    if (uVar13 == 0) {
      pbVar3 = *(byte **)(pbVar5 + 8);
    }
    else {
      pbVar3 = pbVar5 + 1;
    }
    uVar10 = (uint)(char)pbVar3[(int)uVar9];
    iVar11 = (int)(char)pbVar3[(int)uVar9];
    if ((0x60 < uVar10) && (uVar10 < 0x7b)) {
      iVar11 = uVar10 - 0x20;
    }
    lVar12 = lVar12 + (uVar9 | ((ulonglong)
                                (uint)(iVar11 << (((uVar8 & 7) + 0x10) - (uVar7 & 7) & 0x3f)) +
                                (ulonglong)
                                (uint)((int)lVar12 << ((0xf - (uVar8 & 3)) + (uVar7 & 3) & 0x3f)) <<
                               0x20) >> 0x2e);
    uVar7 = uVar7 + 0x57542289;
    uVar9 = uVar9 + 1;
    uVar8 = uVar8 + 0x89234534;
  }
  uVar13 = lVar12 + ((ulonglong)(lVar12 << 0x20) >> 0x30);
  iVar11 = (int)((uVar13 - (longlong)
                           (int)((uVar13 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x28)) *
                           (longlong)(int)*(uint *)(this + 0x28) & 0xffffffff) << 2);
  puVar2 = *(undefined4 **)(*(int *)(this + 0x24) + iVar11);
  puVar14 = (undefined4 *)0x0;
  do {
    puVar1 = puVar2;
    if (puVar1 == (undefined4 *)0x0) {
LAB_000329f8:
      local_2c = (undefined1 *)&stack0x0000001c;
      local_30 = CONCAT13(local_40,local_30._1_3_);
      std::__list_imp<void_const*,std::allocator<void_const*>>::
      remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>(lVar4 + 0xc,local_30);
      (**(code **)(*(int *)pIStack0000001c + 0x48))();
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::find<int>((int *)local_38);
      if ((ulonglong)local_38[0] != (lVar4 + 0x40U & 0xffffffff)) {
        std::
        __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
        ::erase((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                 *)(lVar4 + 0x3c));
      }
      (**(code **)(*(int *)this + 0x54))(lVar4,0);
      if (pIStack0000001c == *(IPlayer **)(this + 0x54)) {
        *(undefined4 *)(this + 0x54) = 0;
      }
      if (*(int *)(this + 0xc) == 0) {
        *(undefined4 *)(this + 0x54) = 0;
      }
      return;
    }
    if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
      pbVar3 = pbVar5 + 1;
    }
    else {
      pbVar3 = *(byte **)(pbVar5 + 8);
    }
    if (((ulonglong)*(byte *)(puVar1 + 1) << 0x20) >> 0x27 == 0) {
      iVar6 = (int)puVar1 + 5;
    }
    else {
      iVar6 = puVar1[3];
    }
    iVar6 = _stricmp(iVar6,pbVar3);
    if (iVar6 == 0) {
      if (puVar14 == (undefined4 *)0x0) {
        *(undefined4 *)(*(int *)(this + 0x24) + iVar11) = *puVar1;
      }
      else {
        *puVar14 = *puVar1;
      }
      if (puVar1 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar1 + 1));
        operator_delete(puVar1);
      }
      goto LAB_000329f8;
    }
    puVar2 = (undefined4 *)*puVar1;
    puVar14 = puVar1;
  } while( true );
}


