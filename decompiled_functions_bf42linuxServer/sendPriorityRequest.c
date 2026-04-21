// Original: sendPriorityRequest
// Cleaned: sendPriorityRequest
// Address: 0x080D6FE0


/* dice::bf::Setup::sendPriorityRequest(bool) const */

void __thiscall dice::bf::Setup::sendPriorityRequest(Setup *this,bool param_1)

{
  int *piVar1;
  uint uVar2;
  size_t __n;
  ulong uVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined1 local_12c [4];
  in_addr local_128;
  char local_124 [8];
  void *local_11c;
  undefined4 local_10c [2];
  int local_104;
  undefined4 local_100 [2];
  ostream aoStack_f8 [72];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar6 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar6);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  if (param_1) {
    cVar5 = 'l';
  }
  else {
    cVar5 = 'p';
  }
  std::operator<<((ostream *)&local_104,cVar5);
  uVar3 = getpid();
  uVar2 = *(uint *)((ostream *)&local_104 + *(int *)(local_104 + -0xc) + 0xc);
  if (((uVar2 & 0x40) == 0) && ((uVar2 & 8) == 0)) {
    std::ostream::operator<<((ostream *)&local_104,uVar3);
  }
  else {
    std::ostream::operator<<((ostream *)&local_104,uVar3);
  }
  std::stringbuf::str();
  local_128.s_addr = 0;
  local_124[0] = '\0';
  local_124[1] = '\0';
  local_124[2] = '\0';
  local_124[3] = '\0';
  local_124[4] = '\0';
  local_124[5] = '\0';
  local_124[6] = '\0';
  local_124[7] = '\0';
  local_12c._0_2_ = 2;
  local_12c[2] = '\a';
  local_12c[3] = -0x1a;
  iVar4 = inet_aton("127.0.0.1",&local_128);
  if (iVar4 != 0) {
    iVar4 = socket(2,2,0x11);
    if (iVar4 == -1) {
      LOCK();
      piVar1 = (int *)((int)local_11c + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_11c + -0xc));
      }
      goto LAB_080d7162;
    }
    __n = *(size_t *)((int)local_11c + -0xc);
    *(undefined1 *)(__n + (int)local_11c) = std::string::_Rep::_S_terminal;
    sendto(iVar4,local_11c,__n,0,(sockaddr *)local_12c,0x10);
    ::close(iVar4);
  }
  LOCK();
  piVar1 = (int *)((int)local_11c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)((int)local_11c + -0xc));
  }
LAB_080d7162:
  local_ac = 0x87126cc;
  local_100[0] = 0x8712610;
  local_104 = 0x87126b8;
  local_10c[0] = 0x87126a4;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_100);
  std::iostream::~iostream((iostream *)local_10c);
  std::ios::~ios((ios *)&local_ac);
  return;
}

