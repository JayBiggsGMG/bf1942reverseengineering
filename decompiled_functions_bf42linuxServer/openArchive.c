// Original: openArchive
// Cleaned: openArchive
// Address: 0x084272C0


/* dice::ref2::io::FileManager::openArchive(std::string const&, bool) */

int __thiscall
dice::ref2::io::FileManager::openArchive(FileManager *this,string *param_1,bool param_2)

{
  int *piVar1;
  int *piVar2;
  string *psVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_4c [4];
  int local_3c [4];
  string *local_2c [7];
  
  extractFileExt((ref2 *)local_3c,param_1);
  psVar3 = (string *)local_3c;
  getUpperCase((ref2 *)local_2c,psVar3);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    psVar3 = (string *)local_4c;
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  puVar6 = *(undefined4 **)(this + 0x18);
  if (puVar6 != *(undefined4 **)(this + 0x1c)) {
    do {
      piVar2 = (int *)*puVar6;
      psVar3 = (string *)(**(code **)(*piVar2 + 0x10))(piVar2,psVar3);
      getUpperCase((ref2 *)local_4c,psVar3);
      psVar3 = local_2c[0];
      iVar4 = std::string::find_first_of((char *)local_4c,(uint)local_2c[0],0);
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        psVar3 = (string *)local_3c;
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      if ((iVar4 != -1) &&
         (psVar3 = param_1,
         iVar5 = (**(code **)(*piVar2 + 0xc))(piVar2,param_1,*(undefined4 *)(this + 0x14),param_2),
         iVar5 != 0)) {
        LOCK();
        psVar3 = local_2c[0] + -4;
        iVar4 = *(int *)psVar3;
        *(int *)psVar3 = *(int *)psVar3 + -1;
        UNLOCK();
        if (0 < iVar4) {
          return iVar5;
        }
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        return iVar5;
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != *(undefined4 **)(this + 0x1c));
  }
  LOCK();
  psVar3 = local_2c[0] + -4;
  iVar5 = *(int *)psVar3;
  *(int *)psVar3 = *(int *)psVar3 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

