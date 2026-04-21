// Original: findMergeDir
// Cleaned: findMergeDir
// Address: 0x08427410


/* dice::ref2::io::FileManager::findMergeDir(std::string const&, std::string&,
   dice::ref2::io::FileManager::MergeDirectory*&) */

undefined4 __thiscall
dice::ref2::io::FileManager::findMergeDir
          (FileManager *this,string *param_1,string *param_2,MergeDirectory **param_3)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int local_15c [4];
  int *local_14c [4];
  int *local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  std::string::string((string *)local_11c,"",local_12c);
  std::string::string((string *)local_13c,"",(allocator *)local_14c);
  Debug::Debug(local_10c,4,local_13c,0,(string *)local_11c);
  std::operator<<(local_fc,"DO NOT USE findMergeDir, use findArchive() instead!");
  Debug::~Debug(local_10c);
  LOCK();
  piVar1 = local_13c[0] + -1;
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -3));
  }
  LOCK();
  piVar1 = (int *)(local_11c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
  }
  std::string::string((string *)local_15c,param_1);
  fixPathDelimiters((string *)local_15c,'/');
  local_14c[0] = (int *)**(int **)(this + 0x24);
  local_13c[0] = *(int **)(this + 0x24);
  if (local_14c[0] != local_13c[0]) {
    do {
      piVar1 = local_14c[0];
      psVar2 = (string *)(local_14c[0] + 2);
      if (*(int *)(local_14c[0][2] + -0xc) == 0) {
        std::string::assign(param_2);
        *param_3 = (MergeDirectory *)psVar2;
        LOCK();
        piVar1 = (int *)(local_15c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
joined_r0x0842764d:
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        return 1;
      }
      cVar5 = equalsIgnoreCase(psVar2,(string *)local_15c,*(int *)(local_14c[0][2] + -0xc));
      if (cVar5 != '\0') {
        uVar4 = *(uint *)(piVar1[2] + -0xc);
        if (*(uint *)(local_15c[0] + -0xc) < uVar4) {
          std::__throw_out_of_range("basic_string::substr");
        }
        std::string::string((string *)local_13c,(string *)local_15c,uVar4,0xffffffff);
        std::string::assign(param_2);
        LOCK();
        piVar1 = local_13c[0] + -1;
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -3));
        }
        *param_3 = (MergeDirectory *)psVar2;
        LOCK();
        piVar1 = (int *)(local_15c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        goto joined_r0x0842764d;
      }
      local_14c[0] = (int *)*local_14c[0];
      local_13c[0] = *(int **)(this + 0x24);
    } while (local_14c[0] != local_13c[0]);
  }
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  return 0;
}

