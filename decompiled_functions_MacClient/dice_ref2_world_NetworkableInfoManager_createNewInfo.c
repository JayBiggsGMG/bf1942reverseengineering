/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfoManager::createNewInfo
 * Entry: 00071da4
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfoManager::createNewInfo(std::string const&) */

NetworkableInfo * __thiscall
dice::ref2::world::NetworkableInfoManager::createNewInfo
          (NetworkableInfoManager *this,string *param_1)

{
  bool bVar1;
  string *psVar2;
  NetworkableInfo *this_00;
  char cVar5;
  undefined4 *puVar4;
  undefined8 uVar3;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  __map_do_transform a_Stack_68 [8];
  pair apStack_60 [8];
  string asStack_58 [16];
  undefined4 local_48;
  string asStack_44 [12];
  undefined4 local_38;
  string asStack_34 [52];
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
      goto LAB_00071ee0;
    }
  }
  bVar1 = false;
LAB_00071ee0:
  if (bVar1) {
    (**(code **)(*(int *)this + 0x24))(this,0);
    this_00 = (NetworkableInfo *)0x0;
  }
  else {
    this_00 = operator_new(0x34);
    if (this_00 == (NetworkableInfo *)0x0) {
      (**(code **)(*(int *)this + 0x24))(this,0);
      this_00 = (NetworkableInfo *)0x0;
    }
    else {
      NetworkableInfo::NetworkableInfo(this_00);
      (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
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
          goto LAB_0007207c;
        }
      }
      bVar1 = false;
LAB_0007207c:
      if (!bVar1) {
        puVar4 = operator_new(0x14);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(*(int *)(this + 0x18) + iVar10);
          std::string::string((string *)(puVar4 + 1),param_1);
          puVar4[4] = this_00;
        }
        *(undefined4 **)(*(int *)(this + 0x18) + iVar10) = puVar4;
      }
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
      (**(code **)(*(int *)this_00 + 0x18))(this_00);
      this_00[4] = (NetworkableInfo)0x0;
      (**(code **)(*(int *)this_00 + 0x14))(this_00);
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::insert_one(apStack_60);
      (**(code **)(*(int *)this + 0x24))(this,this_00);
      psVar2 = (string *)(**(code **)(*io::mainConsole + 0x80))();
      if (((ulonglong)(byte)*psVar2 << 0x20) >> 0x27 == 0) {
        uVar12 = (ulonglong)(byte)*psVar2 & 0x7f;
      }
      else {
        uVar12 = (ulonglong)*(uint *)(psVar2 + 4);
      }
      if (uVar12 != 0) {
        std::string::string(asStack_58,psVar2);
        uVar3 = (**(code **)(*(int *)this_00 + 0x14))(this_00);
        std::make_pair<int,std::string>(&local_48,uVar3,asStack_58);
        local_38 = local_48;
        std::string::string(asStack_34,asStack_44);
        std::
        __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
        ::insert_one(a_Stack_68);
        std::string::~string(asStack_34);
        std::string::~string(asStack_44);
        std::string::~string(asStack_58);
      }
    }
  }
  return this_00;
}


