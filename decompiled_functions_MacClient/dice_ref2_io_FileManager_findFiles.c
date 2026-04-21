/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::findFiles
 * Entry: 00286d60
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::findFiles(std::string const&, __bool8,
   std::list<dice::ref2::io::FileInfo, std::allocator<dice::ref2::io::FileInfo> >&) */

int __thiscall
dice::ref2::io::FileManager::findFiles
          (FileManager *this,string *param_1,undefined1 param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  ulonglong uVar3;
  char cVar5;
  int iVar4;
  undefined1 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint local_a0;
  undefined1 auStack_9c [4];
  int local_98;
  int *local_94;
  undefined1 auStack_90 [4];
  int *local_8c;
  int *local_88;
  undefined1 *local_84;
  undefined1 *local_80;
  undefined1 auStack_7c [4];
  undefined1 *local_78;
  undefined1 *local_74;
  undefined1 auStack_70 [4];
  undefined1 *local_6c;
  undefined1 *local_68;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 *local_5c;
  string asStack_58 [12];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int *local_40;
  int local_3c;
  undefined4 local_38;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar3 == 0) {
    iVar4 = 0;
  }
  else {
    std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
    __list_deleter(a_Stack_64);
    local_94 = param_4 + 1;
    local_98 = param_4[2];
    std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
              (auStack_9c,param_4,&local_98,&local_94);
    std::string::string(asStack_58,param_1);
    fixPath(asStack_58,'/');
    *(int *)(loadStat + 0x20) = *(int *)(loadStat + 0x20) + 1;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = (int *)0x0;
    local_3c = 0;
    local_38 = 0;
    __ZN4dice4ref22io11FileManager23findAllMatchingArchivesERKSsRSt6vectorIPS6_IPNS1_8IArchiveESaIS8_EESaISL_EE
              (this,param_1,&local_40);
    for (piVar9 = local_40; piVar9 != local_40 + local_3c; piVar9 = piVar9 + 1) {
      piVar1 = (int *)*piVar9;
      puVar8 = (undefined4 *)*piVar1;
      if (puVar8 != puVar8 + piVar1[1]) {
        for (; puVar8 != (undefined4 *)(*piVar1 + piVar1[1] * 4); puVar8 = puVar8 + 1) {
          (**(code **)(*(int *)*puVar8 + 0x28))((int *)*puVar8,asStack_58,param_3,a_Stack_64);
          if (local_5c != auStack_60) {
            piVar7 = param_4 + 1;
            for (puVar6 = local_5c; puVar6 != auStack_60; puVar6 = *(undefined1 **)(puVar6 + 4)) {
              piVar2 = (int *)param_4[2];
              while ((piVar2 != piVar7 &&
                     (cVar5 = std::operator==(piVar2 + 2,puVar6 + 8), cVar5 == '\0'))) {
                piVar2 = (int *)piVar2[1];
              }
              if (piVar2 == piVar7) {
                local_8c = piVar7;
                std::
                __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
                insert(auStack_90,param_4,&local_8c,puVar6 + 8);
              }
            }
          }
        }
      }
    }
    iVar4 = *param_4;
    if (iVar4 == 0) {
      if (local_3c == 0) {
        (**(code **)(**(int **)(this + 0x14) + 0x28))
                  (*(int **)(this + 0x14),asStack_58,param_3,a_Stack_64);
        local_88 = param_4 + 1;
        local_84 = local_5c;
        local_a0 = local_a0 & 0xffffff;
        local_80 = auStack_60;
        __ZNSt10__list_impIN4dice4ref22io8FileInfoESaIS3_EE13choose_insertINSt14__list_deleterIS3_SaIS3_EE16generic_iteratorILu7__bool80EEEEEvSK_T_SL_NS5_7chooserILu7__bool80EEE
                  (param_4,&local_88,&local_84,&local_80,local_a0);
      }
      iVar4 = *param_4;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_40);
      std::string::~string((string *)&local_4c);
      std::string::~string(asStack_58);
      local_6c = local_5c;
      local_68 = auStack_60;
      std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
                (auStack_70,a_Stack_64,&local_6c,&local_68);
    }
    else {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_40);
      std::string::~string((string *)&local_4c);
      std::string::~string(asStack_58);
      local_78 = local_5c;
      local_74 = auStack_60;
      std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
                (auStack_7c,a_Stack_64,&local_78,&local_74);
    }
  }
  return iVar4;
}


