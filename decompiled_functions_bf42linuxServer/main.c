// Original: main
// Cleaned: main
// Address: 0x080576B0


undefined1 main(int param_1,int param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  int local_500;
  Setup local_4fc [1120];
  int local_9c [4];
  allocator local_8c [16];
  int local_7c [4];
  allocator local_6c [16];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  char *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  bVar8 = false;
  local_2c[0] = &DAT_0871273c;
  std::string::string((string *)local_3c,"mods/bf1942",(allocator *)local_4c);
  local_500 = 1;
  if (1 < param_1) {
    do {
      pcVar6 = *(char **)(param_2 + local_500 * 4);
      strlen(pcVar6);
      std::string::append((char *)local_2c,(uint)pcVar6);
      bVar8 = !bVar8;
      if (bVar8) {
        iVar4 = 6;
        pcVar6 = *(char **)(param_2 + local_500 * 4);
        pcVar7 = "+game";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar8 = *pcVar6 == *pcVar7;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
      }
      else {
        std::string::string((string *)local_5c,*(char **)(param_2 + local_500 * 4),local_6c);
        std::string::string((string *)local_7c,"mods/",local_8c);
        std::operator+((string *)local_4c,(string *)local_7c);
        std::string::assign((string *)local_3c);
        LOCK();
        piVar1 = (int *)(local_4c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_7c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_5c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
        }
        uVar5 = 0;
        if (*(int *)(local_3c[0] + -0xc) != 0) {
          do {
            if (-1 < *(int *)(local_3c[0] + -4)) {
              std::string::_M_leak_hard();
            }
            puVar2 = (undefined1 *)(uVar5 + local_3c[0]);
            if (-1 < *(int *)(local_3c[0] + -4)) {
              std::string::_M_leak_hard();
            }
            pcVar6 = (char *)(uVar5 + local_3c[0]);
            uVar5 = uVar5 + 1;
            iVar4 = tolower((int)*pcVar6);
            *puVar2 = (char)iVar4;
          } while (uVar5 < *(uint *)(local_3c[0] + -0xc));
        }
        bVar8 = false;
      }
      local_500 = local_500 + 1;
      if (param_1 <= local_500) break;
      strlen(" ");
      std::string::append((char *)local_2c,0x86a691a);
    } while( true );
  }
  (anonymous_namespace)::sanityCheckInstallation((string *)local_3c);
  (anonymous_namespace)::ignore_unix_signal(0xd);
  (anonymous_namespace)::ignore_unix_signal(0xe);
  (anonymous_namespace)::ignore_unix_signal(0x11);
  dice::bf::Setup::Setup(local_4fc);
  local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  std::string::string((string *)local_9c,local_2c[0],local_8c);
  uVar3 = dice::bf::Setup::start(local_4fc,(string *)local_9c);
  LOCK();
  piVar1 = (int *)(local_9c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
  }
  dice::bf::Setup::~Setup(local_4fc);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return uVar3;
}

