/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMapManager::create
 * Entry: 002a066c
 * Naming: semantic
 */


/* dice::ref2::io::ControlMapManager::create(std::string const&) */

int * __thiscall dice::ref2::io::ControlMapManager::create(ControlMapManager *this,string *param_1)

{
  bool bVar1;
  string *psVar2;
  char cVar5;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  pair apStack_28 [40];
  int iVar10;
  
  uVar12 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
  uVar7 = 0x38462;
  uVar6 = 0x9ba2;
  uVar8 = 0;
  if (uVar12 == 0) {
    uVar13 = (ulonglong)*(uint *)(param_1 + 4);
  }
  else {
    uVar13 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  lVar11 = 0;
  for (; uVar13 != 0; uVar13 = uVar13 - 1) {
    if (uVar12 == 0) {
      psVar2 = *(string **)(param_1 + 8);
    }
    else {
      psVar2 = param_1 + 1;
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
  for (puVar4 = *(undefined4 **)
                 (*(int *)(this + 0x18) +
                 (int)((uVar12 - (longlong)
                                 (int)((uVar12 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x1c)) *
                                 (longlong)(int)*(uint *)(this + 0x1c) & 0xffffffff) << 2));
      puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
    cVar5 = std::operator==(puVar4 + 1,param_1);
    if (cVar5 != '\0') {
      bVar1 = true;
      goto LAB_002a07a8;
    }
  }
  bVar1 = false;
LAB_002a07a8:
  if (bVar1) {
    uVar12 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
    uVar7 = 0x38462;
    uVar6 = 0x9ba2;
    piVar3 = (int *)0x0;
    uVar8 = 0;
    if (uVar12 == 0) {
      uVar13 = (ulonglong)*(uint *)(param_1 + 4);
    }
    else {
      uVar13 = (ulonglong)(byte)*param_1 & 0x7f;
    }
    lVar11 = 0;
    for (; uVar13 != 0; uVar13 = uVar13 - 1) {
      if (uVar12 == 0) {
        psVar2 = *(string **)(param_1 + 8);
      }
      else {
        psVar2 = param_1 + 1;
      }
      uVar9 = (uint)(char)psVar2[(int)uVar8];
      iVar10 = (int)(char)psVar2[(int)uVar8];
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
    for (puVar4 = *(undefined4 **)
                   (*(int *)(this + 0x18) +
                   (int)((uVar12 - (longlong)
                                   (int)((uVar12 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x1c))
                                   * (longlong)(int)*(uint *)(this + 0x1c) & 0xffffffff) << 2));
        puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
      cVar5 = std::operator==(puVar4 + 1,param_1);
      if (cVar5 != '\0') {
        piVar3 = (int *)puVar4[4];
        break;
      }
    }
    (**(code **)(*(int *)this + 0x28))(this,piVar3);
  }
  else {
    piVar3 = (int *)(**(code **)(*classManager + 0x28))(classManager,0xc4cd20fb,0xa4ee47fc,0);
    if (piVar3 == (int *)0x0) {
      (**(code **)(*(int *)this + 0x28))(this,0);
      piVar3 = (int *)0x0;
    }
    else {
      (**(code **)(*piVar3 + 0xc))(piVar3,param_1);
      uVar12 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
      uVar7 = 0x38462;
      uVar6 = 0x9ba2;
      uVar8 = 0;
      if (uVar12 == 0) {
        uVar13 = (ulonglong)*(uint *)(param_1 + 4);
      }
      else {
        uVar13 = (ulonglong)(byte)*param_1 & 0x7f;
      }
      lVar11 = 0;
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        if (uVar12 == 0) {
          psVar2 = *(string **)(param_1 + 8);
        }
        else {
          psVar2 = param_1 + 1;
        }
        uVar9 = (uint)(char)psVar2[(int)uVar8];
        iVar10 = (int)(char)psVar2[(int)uVar8];
        if ((0x60 < uVar9) && (uVar9 < 0x7b)) {
          iVar10 = uVar9 - 0x20;
        }
        lVar11 = lVar11 + (uVar8 | ((ulonglong)
                                    (uint)(iVar10 << (((uVar7 & 7) + 0x10) - (uVar6 & 7) & 0x3f)) +
                                    (ulonglong)
                                    (uint)((int)lVar11 << ((0xf - (uVar7 & 3)) + (uVar6 & 3) & 0x3f)
                                          ) << 0x20) >> 0x2e);
        uVar6 = uVar6 + 0x57542289;
        uVar8 = uVar8 + 1;
        uVar7 = uVar7 + 0x89234534;
      }
      uVar12 = lVar11 + ((ulonglong)(lVar11 << 0x20) >> 0x30);
      iVar10 = (int)((uVar12 - (longlong)
                               (int)((uVar12 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x1c)) *
                               (longlong)(int)*(uint *)(this + 0x1c) & 0x3fffffff) << 2);
      for (puVar4 = *(undefined4 **)(*(int *)(this + 0x18) + iVar10); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)*puVar4) {
        cVar5 = std::operator==(puVar4 + 1,param_1);
        if (cVar5 != '\0') {
          bVar1 = true;
          goto LAB_002a0a7c;
        }
      }
      bVar1 = false;
LAB_002a0a7c:
      if (!bVar1) {
        puVar4 = operator_new(0x14);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(*(int *)(this + 0x18) + iVar10);
          std::string::string((string *)(puVar4 + 1),param_1);
          puVar4[4] = piVar3;
        }
        *(undefined4 **)(*(int *)(this + 0x18) + iVar10) = puVar4;
      }
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
      (**(code **)(*piVar3 + 0x18))(piVar3);
      (**(code **)(*piVar3 + 0x14))(piVar3);
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::insert_one(apStack_28);
      (**(code **)(*(int *)this + 0x28))(this,piVar3);
    }
  }
  return piVar3;
}


