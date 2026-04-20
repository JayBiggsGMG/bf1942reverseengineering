// Original: setIsConnected
// Cleaned: setIsConnected
// Address: 0x0805C980


/* dice::bf::BFPlayer::setIsConnected(bool) */

undefined4 __regparm1 dice::bf::BFPlayer::setIsConnected(bool param_1)

{
  undefined3 in_register_00000001;
  longdouble lVar1;
  int in_stack_00000004;
  char in_stack_00000008;
  
  *(char *)(in_stack_00000004 + 0x164) = in_stack_00000008;
  if (in_stack_00000008 != '\0') {
    lVar1 = (longdouble)ref2::io::System::getExactTime();
    *(double *)(in_stack_00000004 + 0x168) = (double)lVar1;
  }
  return CONCAT31(in_register_00000001,param_1);
}

