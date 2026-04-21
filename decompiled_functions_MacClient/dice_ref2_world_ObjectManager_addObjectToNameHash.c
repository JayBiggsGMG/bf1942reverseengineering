/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::addObjectToNameHash
 * Entry: 001a1dcc
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::addObjectToNameHash(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::addObjectToNameHash(ObjectManager *this,IObject *param_1)

{
  bool bVar1;
  string *psVar2;
  string *psVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar10;
  
  psVar3 = (string *)(**(code **)(*(int *)param_1 + 0x28))(param_1);
  uVar12 = (ulonglong)(LZCOUNT((uint)((byte)*psVar3 >> 7)) << 0x20) >> 0x25;
  uVar7 = 0x38462;
  uVar6 = 0x9ba2;
  uVar8 = 0;
  if (uVar12 == 0) {
    uVar13 = (ulonglong)*(uint *)(psVar3 + 4);
  }
  else {
    uVar13 = (ulonglong)(byte)*psVar3 & 0x7f;
  }
  lVar11 = 0;
  for (; uVar13 != 0; uVar13 = uVar13 - 1) {
    if (uVar12 == 0) {
      psVar2 = *(string **)(psVar3 + 8);
    }
    else {
      psVar2 = psVar3 + 1;
    }
    uVar9 = (uint)(char)psVar2[(int)uVar8];
    iVar10 = (int)(char)psVar2[(int)uVar8];
    if ((0x60 < uVar9) && (uVar9 < 0x7b)) {
      iVar10 = uVar9 - 0x20;
    }
    lVar11 = lVar11 + (uVar8 | ((ulonglong)
                                (uint)(iVar10 << (((uVar7 & 7) + 0x10) - (uVar6 & 7) & 0x3f)) +
                                (ulonglong)
                                (uint)((int)lVar11 << ((0xf - (uVar7 & 3)) + (uVar6 & 3) & 0x3f)) <<
                               0x20) >> 0x2e);
    uVar6 = uVar6 + 0x57542289;
    uVar8 = uVar8 + 1;
    uVar7 = uVar7 + 0x89234534;
  }
  uVar12 = lVar11 + ((ulonglong)(lVar11 << 0x20) >> 0x30);
  iVar10 = (int)((uVar12 - (longlong)
                           (int)((uVar12 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x24)) *
                           (longlong)(int)*(uint *)(this + 0x24) & 0x3fffffff) << 2);
  puVar5 = *(undefined4 **)(*(int *)(this + 0x20) + iVar10);
  do {
    if (puVar5 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_001a1f40:
      if (!bVar1) {
        puVar5 = operator_new(0x14);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *(undefined4 *)(*(int *)(this + 0x20) + iVar10);
          std::string::string((string *)(puVar5 + 1),psVar3);
          puVar5[4] = param_1;
        }
        *(undefined4 **)(*(int *)(this + 0x20) + iVar10) = puVar5;
      }
      return;
    }
    if (((ulonglong)(byte)*psVar3 << 0x20) >> 0x27 == 0) {
      psVar2 = psVar3 + 1;
    }
    else {
      psVar2 = *(string **)(psVar3 + 8);
    }
    if (((ulonglong)*(byte *)(puVar5 + 1) << 0x20) >> 0x27 == 0) {
      iVar4 = (int)puVar5 + 5;
    }
    else {
      iVar4 = puVar5[3];
    }
    iVar4 = _stricmp(iVar4,psVar2);
    if (iVar4 == 0) {
      bVar1 = true;
      goto LAB_001a1f40;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
}


