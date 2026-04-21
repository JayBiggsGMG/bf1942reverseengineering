/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::deleteTemplate
 * Entry: 0018f0e4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::deleteTemplate(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::ObjectTemplateManager::deleteTemplate
          (ObjectTemplateManager *this,IObjectTemplate *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  IObjectTemplate *pIStack0000001c;
  undefined1 local_30;
  undefined4 local_28;
  int iVar10;
  
  if (param_1 != (IObjectTemplate *)0x0) {
    pIStack0000001c = param_1;
    pbVar4 = (byte *)(**(code **)(*(int *)param_1 + 0x14))(param_1);
    uVar12 = (ulonglong)(LZCOUNT((uint)(*pbVar4 >> 7)) << 0x20) >> 0x25;
    uVar7 = 0x38462;
    uVar6 = 0x9ba2;
    uVar8 = 0;
    if (uVar12 == 0) {
      uVar14 = (ulonglong)*(uint *)(pbVar4 + 4);
    }
    else {
      uVar14 = (ulonglong)*pbVar4 & 0x7f;
    }
    lVar11 = 0;
    for (; uVar14 != 0; uVar14 = uVar14 - 1) {
      if (uVar12 == 0) {
        pbVar3 = *(byte **)(pbVar4 + 8);
      }
      else {
        pbVar3 = pbVar4 + 1;
      }
      uVar9 = (uint)(char)pbVar3[(int)uVar8];
      iVar10 = (int)(char)pbVar3[(int)uVar8];
      if ((0x60 < uVar9) && (uVar9 < 0x7b)) {
        iVar10 = uVar9 - 0x20;
      }
      lVar11 = lVar11 + (uVar8 | ((ulonglong)
                                  (uint)(iVar10 << (((uVar7 & 7) + 0x10) - (uVar6 & 7) & 0x3f)) +
                                  (ulonglong)
                                  (uint)((int)lVar11 << ((0xf - (uVar7 & 3)) + (uVar6 & 3) & 0x3f))
                                 << 0x20) >> 0x2e);
      uVar6 = uVar6 + 0x57542289;
      uVar8 = uVar8 + 1;
      uVar7 = uVar7 + 0x89234534;
    }
    uVar12 = lVar11 + ((ulonglong)(lVar11 << 0x20) >> 0x30);
    iVar10 = (int)((uVar12 - (longlong)
                             (int)((uVar12 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x40)) *
                             (longlong)(int)*(uint *)(this + 0x40) & 0xffffffff) << 2);
    puVar2 = *(undefined4 **)(*(int *)(this + 0x3c) + iVar10);
    puVar13 = (undefined4 *)0x0;
    while (puVar1 = puVar2, puVar1 != (undefined4 *)0x0) {
      if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
        pbVar3 = pbVar4 + 1;
      }
      else {
        pbVar3 = *(byte **)(pbVar4 + 8);
      }
      if (((ulonglong)*(byte *)(puVar1 + 1) << 0x20) >> 0x27 == 0) {
        iVar5 = (int)puVar1 + 5;
      }
      else {
        iVar5 = puVar1[3];
      }
      iVar5 = _stricmp(iVar5,pbVar3);
      if (iVar5 == 0) {
        if (puVar13 == (undefined4 *)0x0) {
          *(undefined4 *)(*(int *)(this + 0x3c) + iVar10) = *puVar1;
        }
        else {
          *puVar13 = *puVar1;
        }
        if (puVar1 != (undefined4 *)0x0) {
          std::string::~string((string *)(puVar1 + 1));
          operator_delete(puVar1);
        }
        break;
      }
      puVar13 = puVar1;
      puVar2 = (undefined4 *)*puVar1;
    }
    local_28 = CONCAT13(local_30,local_28._1_3_);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>
              ((longlong)(int)this + 0x24,local_28);
    (**(code **)(*(int *)pIStack0000001c + 4))();
  }
  return;
}


