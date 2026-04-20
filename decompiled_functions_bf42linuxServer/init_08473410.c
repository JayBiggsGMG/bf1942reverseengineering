// Original: init
// Cleaned: init
// Address: 0x08473410


/* dice::bf::ai::AIConsole::init(int) */

int dice::bf::ai::AIConsole::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  AIMain *this;
  EVP_PKEY_CTX *ctx_00;
  undefined4 extraout_ECX;
  undefined1 *puVar3;
  allocator *paVar4;
  undefined4 uVar5;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar2 = getActiveAIMain();
  if (iVar2 == 0) {
    this = operator_new(0xe0);
    AIMain::AIMain(this);
    if (this == (AIMain *)0x0) {
      uVar5 = extraout_ECX;
      std::string::string(local_11c,"",local_12c);
      paVar4 = local_14c;
      puVar3 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar4);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar3,paVar4,uVar5);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_11c);
    }
    *(AIMain **)(ctx + 0x3c) = this;
    ctx_00 = (EVP_PKEY_CTX *)getActiveAIMain();
    AIMain::init((AIMain *)local_15c,ctx_00);
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      iVar2 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  return iVar2;
}

