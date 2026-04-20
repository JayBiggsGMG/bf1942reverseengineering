// Original: getObjectTemplate
// Cleaned: getObjectTemplate
// Address: 0x0831BE10


/* dice::ref2::world::ObjectSpawnerTemplate::getObjectTemplate() */

undefined4 dice::ref2::world::ObjectSpawnerTemplate::getObjectTemplate(void)

{
  ostream *this;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined4 uVar1;
  int local_120;
  int local_11c;
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_10c[0] = std::stringstream::VTT._8_4_;
  local_ac = 0x8712490;
  *(undefined4 *)((int)local_10c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
       std::stringstream::VTT._12_4_;
  std::ios::init((EVP_PKEY_CTX *)((int)local_10c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)));
  local_10c[1] = 0;
  uVar1 = 0;
  std::ostream::ostream((ostream *)&local_104,(streambuf *)(std::stringstream::VTT + 0x10));
  *(undefined4 *)((int)local_10c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
       std::stringstream::VTT._24_4_;
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar1);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  local_120 = *(int *)(*(int *)(in_stack_00000008 + 0x140) + 8);
  local_11c = *(int *)(in_stack_00000008 + 0x140);
  if (local_120 != local_11c) {
    do {
      this = std::operator<<((ostream *)&local_104,(string *)(local_120 + 0x14));
      std::ostream::operator<<(this,std::endl<char,std::char_traits<char>>);
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_120);
      local_11c = *(int *)(in_stack_00000008 + 0x140);
    } while (local_120 != local_11c);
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

