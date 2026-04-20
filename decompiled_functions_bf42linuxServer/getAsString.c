// Original: getAsString
// Cleaned: getAsString
// Address: 0x08457F80


/* dice::ref2::tool::getAsString(dice::ref2::io::IMemStream*) */

tool * __thiscall dice::ref2::tool::getAsString(tool *this,IMemStream *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  allocator *paVar4;
  allocator local_3c [16];
  int local_2c [7];
  
  iVar2 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  if (iVar2 == 0) {
    std::string::string((string *)this,"",(allocator *)local_2c);
  }
  else {
    paVar4 = local_3c;
    pcVar3 = (char *)(**(code **)(*(int *)param_1 + 0x34))(param_1);
    std::string::string((string *)local_2c,pcVar3,paVar4);
    iVar2 = (**(code **)(*(int *)param_1 + 0x30))(param_1,pcVar3,paVar4,iVar2);
    if (-1 < *(int *)(local_2c[0] + -4)) {
      std::string::_M_leak_hard();
    }
    *(undefined1 *)(iVar2 + local_2c[0]) = 0;
    std::string::string((string *)this,(string *)local_2c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return this;
}

