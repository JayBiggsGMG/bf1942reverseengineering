/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::listPlayers
 * Entry: 00552024
 * Naming: semantic
 */


/* dice::bf::Game::listPlayers() */

void dice::bf::Game::listPlayers(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  string *in_r3;
  int iVar5;
  undefined8 uVar4;
  char cVar8;
  size_t sVar6;
  int iVar7;
  int in_r4;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  uint local_170;
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [16];
  char acStack_138 [40];
  char acStack_110 [40];
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  lVar9 = 0x552040;
  *(undefined4 *)in_r3 = 0;
  *(undefined4 *)(in_r3 + 4) = 0;
  *(undefined4 *)(in_r3 + 8) = 0;
  iVar5 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  iVar2 = *(int *)(iVar5 + 8);
  lVar10 = lVar9 + 0x260000;
  while( true ) {
    if (iVar2 == iVar5 + 4) break;
    piVar3 = *(int **)(iVar2 + 8);
    uVar4 = (**(code **)(*piVar3 + 0x48))(piVar3);
    ref2::formatString((char *)asStack_16c,lVar9 + 0x283fc0,uVar4);
    std::string::append(in_r3);
    std::string::~string(asStack_16c);
    (**(code **)(*piVar3 + 0x1c))(piVar3);
    std::string::append(in_r3);
    cVar8 = (**(code **)(*piVar3 + 0x54))(piVar3);
    iVar7 = (int)lVar9;
    if (cVar8 == '\0') {
      std::string::append(in_r3,(char *)(iVar7 + 0x283fc8));
      local_170 = 0x28;
      cVar8 = Setup::getStringFromRegistry
                        (setup,(char *)(iVar7 + 0x260940),(char *)(iVar7 + 0x2606d4),acStack_138,
                         &local_170);
      if (cVar8 == '\0') {
        std::string::string(asStack_160,(char *)(iVar7 + 0x2606d4));
        std::string::string(asStack_154,(char *)(iVar7 + 0x2606d4));
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_160,0,asStack_154);
        std::operator<<(aoStack_c8,(char *)(iVar7 + 0x283fd4));
        ref2::Debug::~Debug(aDStack_e8);
        std::string::~string(asStack_154);
        std::string::~string(asStack_160);
      }
      _memset(acStack_110,0,0x21);
      sVar6 = _strlen(acStack_138);
      _MD5Digest(acStack_138,sVar6,acStack_110);
      std::string::append(in_r3,(char *)(iVar7 + 0x283fe4));
      std::string::append(in_r3,acStack_110);
    }
    else {
      std::string::append(in_r3,(char *)(iVar7 + 0x2768d4));
    }
    cVar8 = (**(code **)(*piVar3 + 0x5c))(piVar3);
    if (cVar8 != '\0') {
      std::string::append(in_r3,(char *)(iVar7 + 0x283ff0));
    }
    iVar7 = (**(code **)(*piVar3 + 0x48))(piVar3);
    bVar1 = *(byte *)(*(int *)(in_r4 + 0x108) + iVar7);
    iVar7 = (**(code **)(*piVar3 + 0x48))(piVar3);
    lVar11 = (ulonglong)bVar1 + (ulonglong)*(byte *)(*(int *)(in_r4 + 0x10c) + iVar7);
    if (lVar11 != 0) {
      ref2::formatString((char *)asStack_148,lVar9 + 0x283ff8,lVar11);
      std::string::append(in_r3);
      std::string::~string(asStack_148);
    }
    std::string::append(in_r3,(char *)((int)lVar10 + 0x724));
    iVar2 = *(int *)(iVar2 + 4);
  }
  return;
}


