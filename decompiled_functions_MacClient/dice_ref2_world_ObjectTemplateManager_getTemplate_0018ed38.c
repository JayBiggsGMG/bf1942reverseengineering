/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::getTemplate
 * Entry: 0018ed38
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::getTemplate(std::string const&) const */

undefined4 __thiscall
dice::ref2::world::ObjectTemplateManager::getTemplate(ObjectTemplateManager *this,string *param_1)

{
  string sVar1;
  undefined4 *puVar2;
  string *psVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar10 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
  if (uVar10 == 0) {
    uVar6 = *(uint *)(param_1 + 4);
  }
  else {
    uVar6 = (byte)*param_1 & 0x7f;
  }
  if (uVar6 != 0) {
    uVar6 = 0x38462;
    uVar5 = 0x9ba2;
    uVar7 = 0;
    if (uVar10 == 0) {
      uVar11 = (ulonglong)*(uint *)(param_1 + 4);
    }
    else {
      uVar11 = (ulonglong)(byte)*param_1 & 0x7f;
    }
    lVar9 = 0;
    for (; uVar11 != 0; uVar11 = uVar11 - 1) {
      if (uVar10 == 0) {
        psVar3 = *(string **)(param_1 + 8);
      }
      else {
        psVar3 = param_1 + 1;
      }
      uVar8 = (uint)(char)psVar3[(int)uVar7];
      iVar4 = (int)(char)psVar3[(int)uVar7];
      if ((0x60 < uVar8) && (uVar8 < 0x7b)) {
        iVar4 = uVar8 - 0x20;
      }
      lVar9 = lVar9 + (uVar7 | ((ulonglong)
                                (uint)(iVar4 << (((uVar6 & 7) + 0x10) - (uVar5 & 7) & 0x3f)) +
                                (ulonglong)
                                (uint)((int)lVar9 << ((0xf - (uVar6 & 3)) + (uVar5 & 3) & 0x3f)) <<
                               0x20) >> 0x2e);
      uVar5 = uVar5 + 0x57542289;
      uVar7 = uVar7 + 1;
      uVar6 = uVar6 + 0x89234534;
    }
    uVar10 = lVar9 + ((ulonglong)(lVar9 << 0x20) >> 0x30);
    sVar1 = *param_1;
    for (puVar2 = *(undefined4 **)
                   (*(int *)(this + 0x3c) +
                   (int)((uVar10 - (longlong)
                                   (int)((uVar10 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x40))
                                   * (longlong)(int)*(uint *)(this + 0x40) & 0xffffffff) << 2));
        puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
        uVar10 = (longlong)(int)param_1 + 1;
      }
      else {
        uVar10 = (ulonglong)*(uint *)(param_1 + 8);
      }
      if (((ulonglong)*(byte *)(puVar2 + 1) << 0x20) >> 0x27 == 0) {
        iVar4 = (int)puVar2 + 5;
      }
      else {
        iVar4 = puVar2[3];
      }
      iVar4 = _stricmp(iVar4,uVar10);
      if (iVar4 == 0) {
        return puVar2[4];
      }
    }
  }
  return 0;
}


