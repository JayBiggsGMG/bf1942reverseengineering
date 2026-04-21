// Original: PB_outputText
// Cleaned: PB::outputText
// Address: 0x080DF620


void PB_outputText(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  allocator local_3c [16];
  int local_2c [7];
  
  std::string::string((string *)local_2c,param_1,local_3c);
  uVar3 = std::string::append((uint)local_2c,'\x01');
  if (dice::bf::game != (int *)0x0) {
    (**(code **)(*dice::bf::game + 300))(dice::bf::game,param_1,uVar3,uVar3);
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

