// Original: reportFile
// Cleaned: reportFile
// Address: 0x08378FE0


/* dice::ref2::Profiler::reportFile(std::string const&, float, unsigned int, bool) */

undefined1 dice::ref2::Profiler::reportFile(string *param_1,float param_2,uint param_3,bool param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  size_t sVar4;
  size_t *psVar5;
  size_t *psVar6;
  size_t local_4c [4];
  size_t local_3c [4];
  int local_2c [7];
  
  psVar5 = local_3c;
  report((float)local_2c,(uint)param_1,SUB41(param_3,0));
  sVar4 = strlen("\n\n");
  std::string::append((char *)local_2c,0x86ba64b);
  psVar6 = local_4c;
  reportPerTimer();
  std::string::append((string *)local_2c);
  LOCK();
  piVar1 = (int *)(local_3c[0] - 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] - 0xc));
    psVar5 = psVar6;
    sVar4 = local_3c[0];
  }
  iVar2 = *(int *)(local_2c[0] + -0xc);
  *(undefined1 *)(iVar2 + local_2c[0]) = std::string::_Rep::_S_terminal;
  uVar3 = (**(code **)(*io::fileManager + 0x24))
                    (io::fileManager,param_2,local_2c[0],iVar2,1,psVar5,sVar4);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return uVar3;
}

