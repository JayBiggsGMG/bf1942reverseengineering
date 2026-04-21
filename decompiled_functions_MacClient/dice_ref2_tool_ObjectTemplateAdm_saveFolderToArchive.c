/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveFolderToArchive
 * Entry: 0021839c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00218504) */
/* WARNING: Removing unreachable block (ram,0x0021862c) */
/* dice::ref2::tool::ObjectTemplateAdm::saveFolderToArchive(std::string const&, __bool8, __bool8) */

longlong __thiscall
dice::ref2::tool::ObjectTemplateAdm::saveFolderToArchive
          (ObjectTemplateAdm *param_1_00,char *param_1,undefined1 param_3,char param_4)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar4;
  void *pvVar3;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  int *local_100;
  int local_fc;
  int local_f8;
  uint local_f4;
  undefined4 local_f0;
  string asStack_ec [12];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_7c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  std::operator+(asStack_ec,param_1);
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  lVar7 = 0;
  pvVar3 = (void *)0x0;
  local_8c = 0;
  uVar8 = 0;
  local_88 = 0;
  local_84 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  std::operator+(asStack_d4,param_1);
  std::string::string(asStack_c8,asStack_d4);
  uVar1 = addArchiveFiles(_param_1_00,asStack_c8,&local_f8,param_3);
  std::string::~string(asStack_c8);
  std::string::~string(asStack_d4);
  if (((0x100000001 << (LZCOUNT(uVar1) & 0x1fU) | 0x100000001U >> 0x40 - (LZCOUNT(uVar1) & 0x1fU)) &
      1) == 0) {
    std::string::string(asStack_bc,"");
    std::operator+(asStack_b0,asStack_bc,asStack_ec);
    piVar2 = (int *)(**(code **)(*io::fileManager + 0x58))(io::fileManager,asStack_b0,0);
    local_100 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      local_100 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xd0b8f8fb);
    }
    std::string::~string(asStack_b0);
    std::string::~string(asStack_bc);
    if (local_100 != (int *)0x0) {
      (**(code **)(*local_100 + 4))();
      local_100 = (int *)0x0;
    }
    std::string::string(asStack_a4,"");
    std::operator+(asStack_98,asStack_a4,asStack_ec);
    piVar2 = (int *)(**(code **)(*io::fileManager + 0x58))(io::fileManager,asStack_98,1);
    if (local_100 != (int *)0x0) {
      (**(code **)(*local_100 + 4))();
      local_100 = (int *)0x0;
    }
    if (piVar2 != (int *)0x0) {
      local_100 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xd0b8f8fb);
    }
    std::string::~string(asStack_98);
    std::string::~string(asStack_a4);
    if (local_100 == (int *)0x0) {
      std::string::~string((string *)&local_60);
      std::string::~string((string *)&local_8c);
      std::string::~string((string *)&local_e0);
      std::string::~string(asStack_ec);
      std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
                ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_f8);
      lVar7 = 0;
    }
    else {
      if (param_4 == '\0') {
        (**(code **)(*local_100 + 0x44))(local_100,0);
      }
      else {
        (**(code **)(*local_100 + 0x44))(local_100,1);
      }
      iVar6 = 0;
      for (uVar5 = 0; uVar5 < local_f4; uVar5 = uVar5 + 1) {
        std::string::assign((string *)&local_e0,(string *)(local_f8 + iVar6));
        cVar4 = (**(code **)(*local_100 + 0x10))(local_100,&local_e0);
        if ((cVar4 == '\0') &&
           (cVar4 = (**(code **)(*io::fileManager + 0x2c))(io::fileManager,&local_e0,&local_8c),
           cVar4 != '\0')) {
          if (uVar8 < local_7c) {
            pvVar3 = _realloc(pvVar3,local_7c);
            uVar8 = local_7c;
          }
          cVar4 = (**(code **)(*io::fileManager + 0x20))
                            (io::fileManager,&local_e0,pvVar3,local_7c,&local_fc);
          if ((cVar4 != '\0') && (local_fc != 0)) {
            (**(code **)(*local_100 + 0x24))(local_100,&local_e0,pvVar3,local_fc,1);
            lVar7 = lVar7 + 1;
            (**(code **)(*local_100 + 0x2c))(local_100,&local_e0,&local_8c);
          }
        }
        iVar6 = iVar6 + 0xc;
      }
      if (local_100 != (int *)0x0) {
        (**(code **)(*local_100 + 4))();
      }
      std::string::~string((string *)&local_60);
      std::string::~string((string *)&local_8c);
      std::string::~string((string *)&local_e0);
      std::string::~string(asStack_ec);
      std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
                ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_f8);
    }
  }
  else {
    std::string::~string((string *)&local_60);
    std::string::~string((string *)&local_8c);
    std::string::~string((string *)&local_e0);
    std::string::~string(asStack_ec);
    std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
              ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_f8);
    lVar7 = 0;
  }
  return lVar7;
}


