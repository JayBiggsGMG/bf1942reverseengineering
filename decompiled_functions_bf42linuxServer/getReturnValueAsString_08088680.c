// Original: getReturnValueAsString
// Cleaned: getReturnValueAsString
// Address: 0x08088680


/* dice::bf::(anonymous namespace)::ConsoleClass514::getReturnValueAsString() const */

undefined4 * dice::bf::(anonymous_namespace)::ConsoleClass514::getReturnValueAsString(void)

{
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  stringbuf *psVar1;
  undefined4 uVar2;
  undefined *local_fc;
  undefined4 local_f8 [20];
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
    uVar2 = 0;
    std::ostream::ostream((ostream *)&local_fc,(streambuf *)(std::ostringstream::VTT + 4));
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_f8,0x10,uVar2);
    psVar1 = (stringbuf *)local_f8;
    std::ios::init((EVP_PKEY_CTX *)&local_a4);
    bf::operator<<(&local_fc,psVar1,&local_fc,*(undefined4 *)(in_stack_00000008 + 0xa4));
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

