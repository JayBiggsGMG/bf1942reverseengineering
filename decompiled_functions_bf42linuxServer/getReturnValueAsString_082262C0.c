// Original: getReturnValueAsString
// Cleaned: getReturnValueAsString
// Address: 0x082262C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass250::getReturnValueAsString() const */

undefined4 * dice::ref2::world::(anonymous_namespace)::ConsoleClass250::getReturnValueAsString(void)

{
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uVar1;
  undefined *local_fc;
  undefined4 local_f8 [2];
  uint auStack_f0 [18];
  int local_a8;
  undefined *local_a4;
  ios_base local_a0 [144];
  
  if (*(char *)(in_stack_00000008 + 0xa0) == '\0') {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    *in_stack_00000004 = &DAT_0871273c;
  }
  else {
    std::ios_base::ios_base(local_a0);
    local_a4 = (undefined *)0x8712490;
    uVar1 = 0;
    std::ostream::ostream((ostream *)&local_fc,(streambuf *)(std::ostringstream::VTT + 4));
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_f8,0x10,uVar1);
    std::ios::init((EVP_PKEY_CTX *)&local_a4);
    if (((*(uint *)((int)auStack_f0 + *(int *)(local_fc + -0xc)) & 0x40) == 0) &&
       ((*(uint *)((int)auStack_f0 + *(int *)(local_fc + -0xc)) & 8) == 0)) {
      std::ostream::operator<<((ostream *)&local_fc,*(ulong *)(in_stack_00000008 + 0xa4));
    }
    else {
      std::ostream::operator<<((ostream *)&local_fc,*(ulong *)(in_stack_00000008 + 0xa4));
    }
    std::stringbuf::str();
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_f8);
    std::ostream::~ostream((ostream *)&local_fc);
    std::ios::~ios((ios *)&local_a4);
  }
  return in_stack_00000004;
}

