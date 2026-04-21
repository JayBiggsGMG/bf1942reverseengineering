// Original: reportFile
// Cleaned: reportFile
// Address: 0x08378F00


/* dice::ref2::Profiler::reportFile(float, unsigned int, bool) */

undefined1 dice::ref2::Profiler::reportFile(float param_1,uint param_2,bool param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_3c [4];
  undefined1 *local_2c [7];
  
  uVar4 = 1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  iVar6 = 1;
  do {
    formatString((ref2 *)local_3c,"Profile%02d.txt",iVar6,uVar4);
    std::string::assign((string *)local_2c);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar5 = local_3c[0];
    if (iVar2 < 1) {
      iVar5 = std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    uVar4 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,(string *)local_2c,iVar5,iVar5);
    iVar6 = iVar6 + 1;
  } while ((char)uVar4 != '\0');
  uVar3 = reportFile((string *)param_1,(float)local_2c,param_2,param_3);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return uVar3;
}

