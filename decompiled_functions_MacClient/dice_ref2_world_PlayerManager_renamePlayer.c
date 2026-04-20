/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::renamePlayer
 * Entry: 00033a30
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::renamePlayer(dice::ref2::world::IPlayer*, std::string) */

undefined8 __thiscall
dice::ref2::world::PlayerManager::renamePlayer(PlayerManager *this,int *param_1,string *param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  byte *pbVar3;
  string *psVar4;
  int iVar6;
  undefined8 uVar5;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined4 *puVar16;
  ulonglong uVar17;
  
  iVar6 = (**(code **)(*(int *)this + 0x14))(this,param_3);
  if (iVar6 == 0) {
    uVar5 = (**(code **)(*param_1 + 0x1c))(param_1);
    iVar6 = (**(code **)(*(int *)this + 0x14))(this,uVar5);
    if (iVar6 == 0) {
      uVar5 = 0;
    }
    else {
      pbVar7 = (byte *)(**(code **)(*param_1 + 0x1c))(param_1);
      uVar15 = (ulonglong)(LZCOUNT((uint)(*pbVar7 >> 7)) << 0x20) >> 0x25;
      uVar11 = 0x38462;
      uVar10 = 0x9ba2;
      uVar12 = 0;
      if (uVar15 == 0) {
        uVar17 = (ulonglong)*(uint *)(pbVar7 + 4);
      }
      else {
        uVar17 = (ulonglong)*pbVar7 & 0x7f;
      }
      lVar14 = 0;
      for (; uVar17 != 0; uVar17 = uVar17 - 1) {
        if (uVar15 == 0) {
          pbVar3 = *(byte **)(pbVar7 + 8);
        }
        else {
          pbVar3 = pbVar7 + 1;
        }
        uVar13 = (uint)(char)pbVar3[(int)uVar12];
        iVar6 = (int)(char)pbVar3[(int)uVar12];
        if ((0x60 < uVar13) && (uVar13 < 0x7b)) {
          iVar6 = uVar13 - 0x20;
        }
        lVar14 = lVar14 + (uVar12 | ((ulonglong)
                                     (uint)(iVar6 << (((uVar11 & 7) + 0x10) - (uVar10 & 7) & 0x3f))
                                     + (ulonglong)
                                       (uint)((int)lVar14 <<
                                             ((0xf - (uVar11 & 3)) + (uVar10 & 3) & 0x3f)) << 0x20)
                                    >> 0x2e);
        uVar10 = uVar10 + 0x57542289;
        uVar12 = uVar12 + 1;
        uVar11 = uVar11 + 0x89234534;
      }
      uVar15 = lVar14 + ((ulonglong)(lVar14 << 0x20) >> 0x30);
      iVar6 = (int)((uVar15 - (longlong)
                              (int)((uVar15 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x28)) *
                              (longlong)(int)*(uint *)(this + 0x28) & 0xffffffff) << 2);
      puVar9 = *(undefined4 **)(*(int *)(this + 0x24) + iVar6);
      puVar16 = (undefined4 *)0x0;
      while (puVar1 = puVar9, puVar1 != (undefined4 *)0x0) {
        if (((ulonglong)*pbVar7 << 0x20) >> 0x27 == 0) {
          pbVar3 = pbVar7 + 1;
        }
        else {
          pbVar3 = *(byte **)(pbVar7 + 8);
        }
        if (((ulonglong)*(byte *)(puVar1 + 1) << 0x20) >> 0x27 == 0) {
          iVar8 = (int)puVar1 + 5;
        }
        else {
          iVar8 = puVar1[3];
        }
        iVar8 = _stricmp(iVar8,pbVar3);
        if (iVar8 == 0) {
          if (puVar16 == (undefined4 *)0x0) {
            *(undefined4 *)(*(int *)(this + 0x24) + iVar6) = *puVar1;
          }
          else {
            *puVar16 = *puVar1;
          }
          if (puVar1 != (undefined4 *)0x0) {
            std::string::~string((string *)(puVar1 + 1));
            operator_delete(puVar1);
          }
          break;
        }
        puVar16 = puVar1;
        puVar9 = (undefined4 *)*puVar1;
      }
      (**(code **)(*param_1 + 0x18))(param_1,param_3);
      uVar15 = (ulonglong)(LZCOUNT((uint)((byte)*param_3 >> 7)) << 0x20) >> 0x25;
      uVar11 = 0x38462;
      uVar10 = 0x9ba2;
      uVar12 = 0;
      if (uVar15 == 0) {
        uVar17 = (ulonglong)*(uint *)(param_3 + 4);
      }
      else {
        uVar17 = (ulonglong)(byte)*param_3 & 0x7f;
      }
      lVar14 = 0;
      for (; uVar17 != 0; uVar17 = uVar17 - 1) {
        if (uVar15 == 0) {
          psVar4 = *(string **)(param_3 + 8);
        }
        else {
          psVar4 = param_3 + 1;
        }
        uVar13 = (uint)(char)psVar4[(int)uVar12];
        iVar6 = (int)(char)psVar4[(int)uVar12];
        if ((0x60 < uVar13) && (uVar13 < 0x7b)) {
          iVar6 = uVar13 - 0x20;
        }
        lVar14 = lVar14 + (uVar12 | ((ulonglong)
                                     (uint)(iVar6 << (((uVar11 & 7) + 0x10) - (uVar10 & 7) & 0x3f))
                                     + (ulonglong)
                                       (uint)((int)lVar14 <<
                                             ((0xf - (uVar11 & 3)) + (uVar10 & 3) & 0x3f)) << 0x20)
                                    >> 0x2e);
        uVar10 = uVar10 + 0x57542289;
        uVar12 = uVar12 + 1;
        uVar11 = uVar11 + 0x89234534;
      }
      uVar15 = lVar14 + ((ulonglong)(lVar14 << 0x20) >> 0x30);
      iVar6 = (int)((uVar15 - (longlong)
                              (int)((uVar15 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x28)) *
                              (longlong)(int)*(uint *)(this + 0x28) & 0x3fffffff) << 2);
      for (puVar9 = *(undefined4 **)(*(int *)(this + 0x24) + iVar6); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)*puVar9) {
        if (((ulonglong)(byte)*param_3 << 0x20) >> 0x27 == 0) {
          psVar4 = param_3 + 1;
        }
        else {
          psVar4 = *(string **)(param_3 + 8);
        }
        if (((ulonglong)*(byte *)(puVar9 + 1) << 0x20) >> 0x27 == 0) {
          iVar8 = (int)puVar9 + 5;
        }
        else {
          iVar8 = puVar9[3];
        }
        iVar8 = _stricmp(iVar8,psVar4);
        if (iVar8 == 0) {
          bVar2 = true;
          goto LAB_00033d9c;
        }
      }
      bVar2 = false;
LAB_00033d9c:
      if (!bVar2) {
        puVar9 = operator_new(0x14);
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *(undefined4 *)(*(int *)(this + 0x24) + iVar6);
          std::string::string((string *)(puVar9 + 1),param_3);
          puVar9[4] = param_1;
        }
        *(undefined4 **)(*(int *)(this + 0x24) + iVar6) = puVar9;
      }
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


