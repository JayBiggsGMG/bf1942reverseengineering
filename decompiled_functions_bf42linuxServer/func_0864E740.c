// Original: list
// Cleaned: func_0864E740
// Address: 0x0864E740


/* dice::bf::ai::AIStrategicObjectManager::list() const */

undefined4 dice::bf::ai::AIStrategicObjectManager::list(void)

{
  int *piVar1;
  int iVar2;
  ostream *this;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  code *pcVar3;
  undefined4 uVar4;
  int local_130 [5];
  int local_11c [4];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar4 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar4);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  local_130[0] = *(int *)(*(int *)(in_stack_00000008 + 0x20) + 8);
  if (local_130[0] != *(int *)(in_stack_00000008 + 0x20)) {
    do {
      std::string::string((string *)local_11c,(string *)(local_130[0] + 0x10));
      pcVar3 = std::endl<char,std::char_traits<char>>;
      this = std::operator<<((ostream *)&local_104,(string *)local_11c);
      std::ostream::operator<<(this,pcVar3);
      LOCK();
      piVar1 = (int *)(local_11c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_130);
    } while (local_130[0] != *(int *)(in_stack_00000008 + 0x20));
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

