// Original: listTimers
// Cleaned: listTimers
// Address: 0x08379440


/* dice::ref2::Profiler::listTimers() */

string * dice::ref2::Profiler::listTimers(void)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  string *in_stack_00000004;
  int in_stack_00000008;
  int local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  uVar7 = 0;
  *(undefined1 **)in_stack_00000004 = &DAT_0871273c;
  iVar6 = in_stack_00000008;
  if (*(int *)(in_stack_00000008 + 0xccc) != 0) {
    do {
      pcVar5 = "true";
      puVar3 = (undefined1 *)(*(int *)(iVar6 + 0x440) + *(int *)(*(int *)(iVar6 + 0x440) + -0xc));
      *puVar3 = std::string::_Rep::_S_terminal;
      if ((*(byte *)(iVar6 + 0x444) >> 1 & 1) == 0) {
        pcVar5 = "false";
      }
      pcVar4 = "true";
      if ((*(byte *)(iVar6 + 0x444) & 1) == 0) {
        pcVar4 = "false";
      }
      formatString((ref2 *)local_2c,"%-3d %-30s enable(%s), VTune(%s)\n",uVar7,
                   *(undefined4 *)(iVar6 + 0x440),pcVar4,pcVar5,puVar3,puVar3);
      std::string::append(in_stack_00000004);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 8;
    } while (uVar7 < *(uint *)(in_stack_00000008 + 0xccc));
  }
  return in_stack_00000004;
}

