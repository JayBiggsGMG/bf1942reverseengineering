/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::restoreFolderFromArchive
 * Entry: 00217ca8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00217d20) */
/* dice::ref2::tool::ObjectTemplateAdm::restoreFolderFromArchive(std::string const&) */

longlong __thiscall
dice::ref2::tool::ObjectTemplateAdm::restoreFolderFromArchive
          (ObjectTemplateAdm *this,string *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  void *pvVar3;
  char cVar4;
  longlong lVar5;
  int *local_120;
  int local_11c;
  File aFStack_118 [4];
  undefined1 auStack_114 [4];
  undefined1 *local_110;
  undefined1 *local_10c;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_108 [4];
  undefined1 auStack_104 [4];
  undefined1 *local_100;
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  lVar5 = 0;
  std::string::string(asStack_fc,"");
  std::operator+(asStack_f0,asStack_fc,param_1);
  piVar2 = (int *)(**(code **)(*io::fileManager + 0x58))(io::fileManager,asStack_f0,0);
  local_120 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    local_120 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xd0b8f8fb);
  }
  std::string::~string(asStack_f0);
  std::string::~string(asStack_fc);
  if (local_120 != (int *)0x0) {
    std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
    __list_deleter(a_Stack_108);
    std::string::string(asStack_e4,"");
    (**(code **)(*local_120 + 0x28))(local_120,asStack_e4,1,a_Stack_108);
    std::string::~string(asStack_e4);
    for (puVar1 = local_100; puVar1 != auStack_104; puVar1 = *(undefined1 **)(puVar1 + 4)) {
      if (puVar1[0x14] == '\0') {
        pvVar3 = operator_new__(*(ulong *)(puVar1 + 0x18));
        if (pvVar3 == (void *)0x0) {
          std::string::string(asStack_d8,"");
          std::string::string(asStack_cc,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_d8,0,asStack_cc);
          std::operator<<(aoStack_a0,"TBM: unable to allocate memory!");
          Debug::~Debug(aDStack_c0);
          std::string::~string(asStack_cc);
          std::string::~string(asStack_d8);
        }
        (**(code **)(*local_120 + 0x20))
                  (local_120,puVar1 + 8,pvVar3,*(undefined4 *)(puVar1 + 0x18),&local_11c);
        if (local_11c == *(int *)(puVar1 + 0x18)) {
          lVar5 = lVar5 + 1;
          io::File::File(aFStack_118);
          cVar4 = io::File::open(aFStack_118,puVar1 + 8,0,2,0);
          if (cVar4 != '\0') {
            io::File::write(aFStack_118,(uint)pvVar3);
            io::File::close(aFStack_118);
          }
          io::File::~File(aFStack_118);
        }
      }
    }
    local_110 = local_100;
    local_10c = auStack_104;
    std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
              (auStack_114,a_Stack_108,&local_110,&local_10c);
  }
  if (local_120 != (int *)0x0) {
    (**(code **)(*local_120 + 4))();
  }
  return lVar5;
}


