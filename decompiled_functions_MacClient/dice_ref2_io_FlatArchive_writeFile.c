/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::writeFile
 * Entry: 00288cac
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::writeFile(std::string const&, void const*, unsigned int, __bool8) */

undefined8
dice::ref2::io::FlatArchive::writeFile
          (FlatArchive *param_1,undefined8 param_2,longlong param_3,ulonglong param_4)

{
  int *piVar1;
  undefined8 uVar2;
  void *pvVar4;
  longlong lVar3;
  int iVar5;
  ostream *this;
  __map_do_transform *p_Var6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong unaff_r18;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong unaff_r29;
  uint local_140;
  uint local_13c;
  uint local_138;
  undefined4 local_134;
  uint local_130;
  undefined4 local_12c;
  uint local_128;
  undefined4 local_124;
  undefined4 local_120;
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [32];
  undefined4 local_e4;
  Debug aDStack_e0 [32];
  ostream aoStack_c0 [136];
  undefined4 uStack_38;
  undefined4 uStack_c;
  
  uStack_38 = (undefined4)unaff_r18;
  uStack_c = (undefined4)unaff_r29;
  uVar8 = (ulonglong)*(uint *)(param_1 + 0x44);
  uVar11 = 0;
  if (uVar8 != 0) {
    uVar11 = getEntriesOffset(param_1);
    uVar11 = uVar8 - 1 & uVar11;
    if (0 < (longlong)uVar11) {
      piVar1 = *(int **)(param_1 + 0x10);
      uVar11 = uVar8 - uVar11;
      uVar2 = getEntriesOffset(param_1);
      (**(code **)(*piVar1 + 0x28))(piVar1,0,uVar2);
      pvVar4 = operator_new__((ulong)uVar11);
      _memset(pvVar4,0xde,(ulong)uVar11);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(int **)(param_1 + 0x10),pvVar4,uVar11);
      operator_delete__(pvVar4);
    }
  }
  lVar3 = getEntriesOffset(param_1);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(*(int **)(param_1 + 0x10),0,uVar11 + lVar3);
  if (*(int *)(param_1 + 0x4c) == 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(int **)(param_1 + 0x10),param_3,param_4);
    unaff_r18 = param_4;
    unaff_r29 = param_4;
  }
  else if (*(int *)(param_1 + 0x4c) == 1) {
    pvVar4 = operator_new__((uint)param_4 + ((uint)param_4 >> 6) + 0x13);
    local_134 = 0;
    local_130 = 0;
    local_12c = 0;
    if ((ulonglong)DAT_009bc4e4 <
        (ulonglong)*(uint *)(&DAT_0091a5c4 + *(int *)(param_1 + 0x5c) * 0xc)) {
      uVar7 = (ulonglong)DAT_009bc4e4;
      uVar8 = (ulonglong)*(uint *)(&DAT_0091a5c4 + *(int *)(param_1 + 0x5c) * 0xc) + 3;
      local_13c = local_13c & 0xffffff;
      if (uVar7 < (uVar8 & 0xffffffff)) {
        std::__vec_deleter<char,std::allocator<char>>::append(&m_workMemory,uVar8 - uVar7,local_13c)
        ;
      }
      else if ((uVar8 & 0xffffffff) < uVar7) {
        DAT_009bc4e4 = (uint)uVar8;
      }
    }
    local_130 = 0;
    lVar10 = 0;
    lVar12 = 0;
    for (uVar8 = 0; (uVar8 & 0xffffffff) < (param_4 & 0xffffffff); uVar8 = uVar8 + lVar9) {
      local_138 = 0x8213;
      lVar9 = 0x8000;
      if ((longlong)((param_4 - uVar8) + -0x8000) < 1) {
        lVar9 = param_4 - uVar8;
      }
      iVar5 = (*(code *)(&m_lzoAlgorithmInfo)[*(int *)(param_1 + 0x5c) * 3])
                        (param_3 + uVar8,lVar9,(int)pvVar4 + lVar12,&local_138,m_workMemory);
      if (iVar5 != 0) {
        operator_delete__(pvVar4);
        std::
        __vec_deleter<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
        ::~__vec_deleter((__vec_deleter<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
                          *)&local_134);
        return 0;
      }
      local_120 = (undefined4)lVar12;
      local_128 = local_138;
      local_124 = (undefined4)lVar9;
      local_140 = local_140 & 0xffffff;
      std::
      __vec_deleter<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
      ::push_back(&local_134,&local_128,local_140);
      lVar12 = lVar12 + (ulonglong)local_138;
      lVar10 = lVar10 + (ulonglong)local_138;
    }
    unaff_r18 = lVar10 + (ulonglong)local_130 * 0xc + 4;
    writeBytes<dice::ref2::io::FlatArchive::LZOBlockEntry>
              (*(IStream **)(param_1 + 0x10),(vector *)&local_134);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))
              (*(int **)(param_1 + 0x10),(longlong)(int)pvVar4,lVar10);
    operator_delete__(pvVar4);
    std::
    __vec_deleter<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
    ::~__vec_deleter((__vec_deleter<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
                      *)&local_134);
    unaff_r29 = param_4;
  }
  else {
    std::string::string(asStack_11c,"");
    std::string::string(asStack_110,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_11c,0,asStack_110);
    this = std::operator<<(aoStack_c0,"Unsupported compression: ");
    std::ostream::operator<<(this,*(int *)(param_1 + 0x4c));
    Debug::~Debug(aDStack_e0);
    std::string::~string(asStack_110);
    std::string::~string(asStack_11c);
  }
  getFixPath(asStack_104);
  p_Var6 = std::
           __tree_deleter<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::
           find_or_insert<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>
                     ((__tree_deleter<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(param_1 + 0x2c),asStack_104);
  *(int *)(p_Var6 + 0xc) = (int)unaff_r18;
  *(int *)(p_Var6 + 0x10) = (int)unaff_r29;
  *(int *)(p_Var6 + 0x14) = (int)(uVar11 + lVar3);
  *(undefined4 *)(p_Var6 + 0x1c) = 0;
  *(undefined4 *)(p_Var6 + 0x18) = 0;
  *(undefined4 *)(p_Var6 + 0x20) = local_e4;
  std::string::~string(asStack_104);
  param_1[0x48] = (FlatArchive)0x1;
  saveFileList();
  return 1;
}


