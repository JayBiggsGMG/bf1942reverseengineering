// Original: extractFilePath
// Cleaned: extractFilePath
// Address: 0x0837B490


/* dice::ref2::extractFilePath(std::string const&, char) */

string * dice::ref2::extractFilePath(string *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined3 in_stack_00000009;
  allocator local_3c [16];
  int local_2c [7];
  
  uVar3 = std::string::rfind(param_2,0x5c);
  uVar4 = std::string::rfind(param_2,0x2f);
  if ((int)uVar3 < (int)uVar4) {
    uVar3 = uVar4;
  }
  if (uVar3 == 0xffffffff) {
    std::string::string(param_1,"",local_3c);
  }
  else {
    std::string::string((string *)local_2c,_param_2,0,uVar3);
    std::string::string(param_1,(string *)local_2c);
    std::string::append((uint)param_1,'\x01');
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return param_1;
}

