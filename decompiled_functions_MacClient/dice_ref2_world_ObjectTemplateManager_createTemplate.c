/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::createTemplate
 * Entry: 0018e620
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::createTemplate(unsigned int, std::string const&) */

int * __thiscall
dice::ref2::world::ObjectTemplateManager::createTemplate
          (ObjectTemplateManager *this,uint param_1,string *param_2)

{
  string sVar1;
  bool bVar2;
  int *piVar3;
  string *psVar4;
  longlong lVar5;
  int iVar7;
  undefined8 uVar6;
  int iVar8;
  undefined4 *puVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int *local_80;
  undefined1 auStack_7c [4];
  ObjectTemplateManager *local_78 [2];
  __map_do_transform a_Stack_70 [8];
  undefined4 local_68;
  int *local_64;
  pair apStack_60 [8];
  string asStack_58 [16];
  undefined4 local_48;
  string asStack_44 [12];
  undefined4 local_38;
  string asStack_34 [52];
  
  lVar10 = (longlong)(int)param_2;
  lVar5 = (longlong)(int)this;
  uVar16 = (ulonglong)(LZCOUNT((uint)((byte)*param_2 >> 7)) << 0x20) >> 0x25;
  uVar12 = 0x38462;
  uVar11 = 0x9ba2;
  uVar13 = 0;
  if (uVar16 == 0) {
    uVar17 = (ulonglong)*(uint *)(param_2 + 4);
  }
  else {
    uVar17 = (ulonglong)(byte)*param_2 & 0x7f;
  }
  lVar15 = 0;
  for (; uVar17 != 0; uVar17 = uVar17 - 1) {
    if (uVar16 == 0) {
      psVar4 = *(string **)(param_2 + 8);
    }
    else {
      psVar4 = param_2 + 1;
    }
    uVar14 = (uint)(char)psVar4[(int)uVar13];
    iVar7 = (int)(char)psVar4[(int)uVar13];
    if ((0x60 < uVar14) && (uVar14 < 0x7b)) {
      iVar7 = uVar14 - 0x20;
    }
    lVar15 = lVar15 + (uVar13 | ((ulonglong)
                                 (uint)(iVar7 << (((uVar12 & 7) + 0x10) - (uVar11 & 7) & 0x3f)) +
                                 (ulonglong)
                                 (uint)((int)lVar15 << ((0xf - (uVar12 & 3)) + (uVar11 & 3) & 0x3f))
                                << 0x20) >> 0x2e);
    uVar11 = uVar11 + 0x57542289;
    uVar13 = uVar13 + 1;
    uVar12 = uVar12 + 0x89234534;
  }
  uVar16 = lVar15 + ((ulonglong)(lVar15 << 0x20) >> 0x30);
  sVar1 = *param_2;
  for (puVar9 = *(undefined4 **)
                 (*(int *)(this + 0x3c) +
                 (int)((uVar16 - (longlong)
                                 (int)((uVar16 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x40)) *
                                 (longlong)(int)*(uint *)(this + 0x40) & 0xffffffff) << 2));
      puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)*puVar9) {
    if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
      uVar16 = lVar10 + 1;
    }
    else {
      uVar16 = (ulonglong)*(uint *)(param_2 + 8);
    }
    if (((ulonglong)*(byte *)(puVar9 + 1) << 0x20) >> 0x27 == 0) {
      iVar7 = (int)puVar9 + 5;
    }
    else {
      iVar7 = puVar9[3];
    }
    iVar7 = _stricmp(iVar7,uVar16);
    if (iVar7 == 0) {
      bVar2 = true;
      goto LAB_0018e78c;
    }
  }
  bVar2 = false;
LAB_0018e78c:
  if (bVar2) {
    (**(code **)(*(int *)this + 0x44))(lVar5,0);
    local_80 = (int *)0x0;
  }
  else {
    local_80 = (int *)(**(code **)(*classManager + 0x28))(classManager,param_1,&DAT_0000c364,0);
    if (local_80 == (int *)0x0) {
      (**(code **)(*(int *)this + 0x44))(lVar5,0);
      local_80 = (int *)0x0;
    }
    else {
      (**(code **)(*local_80 + 0x10))(local_80,lVar10);
      (**(code **)(*local_80 + 0x18))(local_80,*(undefined4 *)(this + 0x20));
      *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
      psVar4 = (string *)(**(code **)(*io::mainConsole + 0x80))();
      if (((ulonglong)(byte)*psVar4 << 0x20) >> 0x27 == 0) {
        uVar16 = (ulonglong)(byte)*psVar4 & 0x7f;
      }
      else {
        uVar16 = (ulonglong)*(uint *)(psVar4 + 4);
      }
      if (uVar16 != 0) {
        std::string::string(asStack_58,psVar4);
        uVar6 = (**(code **)(*local_80 + 0x1c))();
        std::make_pair<unsigned_int,std::string>(&local_48,uVar6,asStack_58);
        local_38 = local_48;
        std::string::string(asStack_34,asStack_44);
        std::
        __tree_deleter<std::pair<unsigned_int_const,std::string>,std::__map_do_transform<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
        ::insert_one(a_Stack_70);
        std::string::~string(asStack_34);
        std::string::~string(asStack_44);
        std::string::~string(asStack_58);
      }
      piVar3 = local_80;
      local_68 = (**(code **)(*local_80 + 0x1c))(local_80);
      local_64 = piVar3;
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::insert_one(apStack_60);
      uVar16 = (ulonglong)(LZCOUNT((uint)((byte)*param_2 >> 7)) << 0x20) >> 0x25;
      uVar12 = 0x38462;
      uVar11 = 0x9ba2;
      uVar13 = 0;
      if (uVar16 == 0) {
        uVar17 = (ulonglong)*(uint *)(param_2 + 4);
      }
      else {
        uVar17 = (ulonglong)(byte)*param_2 & 0x7f;
      }
      lVar15 = 0;
      for (; uVar17 != 0; uVar17 = uVar17 - 1) {
        if (uVar16 == 0) {
          psVar4 = *(string **)(param_2 + 8);
        }
        else {
          psVar4 = param_2 + 1;
        }
        uVar14 = (uint)(char)psVar4[(int)uVar13];
        iVar7 = (int)(char)psVar4[(int)uVar13];
        if ((0x60 < uVar14) && (uVar14 < 0x7b)) {
          iVar7 = uVar14 - 0x20;
        }
        lVar15 = lVar15 + (uVar13 | ((ulonglong)
                                     (uint)(iVar7 << (((uVar12 & 7) + 0x10) - (uVar11 & 7) & 0x3f))
                                     + (ulonglong)
                                       (uint)((int)lVar15 <<
                                             ((0xf - (uVar12 & 3)) + (uVar11 & 3) & 0x3f)) << 0x20)
                                    >> 0x2e);
        uVar11 = uVar11 + 0x57542289;
        uVar13 = uVar13 + 1;
        uVar12 = uVar12 + 0x89234534;
      }
      uVar16 = lVar15 + ((ulonglong)(lVar15 << 0x20) >> 0x30);
      sVar1 = *param_2;
      iVar7 = (int)((uVar16 - (longlong)
                              (int)((uVar16 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x40)) *
                              (longlong)(int)*(uint *)(this + 0x40) & 0x3fffffff) << 2);
      for (puVar9 = *(undefined4 **)(*(int *)(this + 0x3c) + iVar7); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)*puVar9) {
        if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
          uVar16 = lVar10 + 1;
        }
        else {
          uVar16 = (ulonglong)*(uint *)(param_2 + 8);
        }
        if (((ulonglong)*(byte *)(puVar9 + 1) << 0x20) >> 0x27 == 0) {
          iVar8 = (int)puVar9 + 5;
        }
        else {
          iVar8 = puVar9[3];
        }
        iVar8 = _stricmp(iVar8,uVar16);
        if (iVar8 == 0) {
          bVar2 = true;
          goto LAB_0018ea6c;
        }
      }
      bVar2 = false;
LAB_0018ea6c:
      if (!bVar2) {
        puVar9 = operator_new(0x14);
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *(undefined4 *)(*(int *)(this + 0x3c) + iVar7);
          std::string::string((string *)(puVar9 + 1),param_2);
          puVar9[4] = local_80;
        }
        *(undefined4 **)(*(int *)(this + 0x3c) + iVar7) = puVar9;
      }
      local_78[0] = this + 0x28;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_7c,lVar5 + 0x24,local_78,&local_80);
      (**(code **)(*(int *)this + 0x44))(lVar5,local_80);
    }
  }
  return local_80;
}


