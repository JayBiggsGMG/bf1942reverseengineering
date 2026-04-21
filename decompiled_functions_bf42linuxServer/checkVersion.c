// Original: checkVersion
// Cleaned: checkVersion
// Address: 0x0843D840


/* dice::ref2::io::NetServer::checkVersion(unsigned int, unsigned int) */

undefined8 __regparm2 dice::ref2::io::NetServer::checkVersion(uint param_1,uint param_2)

{
  int iVar1;
  int in_stack_00000004;
  uint in_stack_00000008;
  
  if (in_stack_00000008 == 0x1002) {
    param_2 = *(uint *)(in_stack_00000004 + 0x84);
    iVar1 = 0;
  }
  else {
    iVar1 = 0x18 - (uint)(in_stack_00000008 < 0x1002);
  }
  return CONCAT44(param_2,iVar1);
}

