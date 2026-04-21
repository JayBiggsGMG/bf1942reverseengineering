// Original: getServerUnpureMods
// Cleaned: getServerUnpureMods
// Address: 0x080D7C30


/* dice::bf::Setup::getServerUnpureMods() const */

undefined4 dice::bf::Setup::getServerUnpureMods(void)

{
  int iVar1;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined4 uVar2;
  int local_120 [5];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar2 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar2);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  local_120[0] = *(int *)(*(int *)(in_stack_00000008 + 0x330) + 8);
  iVar1 = *(int *)(in_stack_00000008 + 0x330);
  if (local_120[0] != iVar1) {
    do {
      std::operator<<((ostream *)&local_104,(string *)(local_120[0] + 0x10));
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_120);
      if (local_120[0] != iVar1) {
        std::operator<<((ostream *)&local_104,", ");
      }
    } while (local_120[0] != iVar1);
  }
  std::stringbuf::str();
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_100);
  std::iostream::~iostream((iostream *)local_10c);
  std::ios::~ios((ios *)&local_ac);
  return in_stack_00000004;
}

