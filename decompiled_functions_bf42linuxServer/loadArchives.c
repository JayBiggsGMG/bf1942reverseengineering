// Original: loadArchives
// Cleaned: loadArchives
// Address: 0x080CFB50


/* dice::bf::Setup::loadArchives(std::string) */

void __thiscall dice::bf::Setup::loadArchives(Setup *this,string *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  allocator *paVar6;
  allocator *extraout_EDX;
  int *piVar7;
  Setup *pSVar8;
  undefined4 uVar9;
  uint local_180;
  uint local_178;
  int local_16c [4];
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [64];
  int local_3c [4];
  int local_2c [7];
  
  piVar7 = ref2::io::fileManager;
  (**(code **)(*ref2::io::fileManager + 0x60))(ref2::io::fileManager);
  std::string::string((string *)local_2c,param_2);
  pSVar8 = setup;
  iVar2 = getCustomGame(setup,local_2c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  local_178 = 0;
  while( true ) {
    uVar3 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 2;
    if (uVar3 <= local_178) break;
    std::string::string((string *)local_3c,(string *)(*(int *)(iVar2 + 0x18) + local_178 * 4));
    strlen("Archives/");
    std::string::append((char *)local_3c,0x866d946);
    std::string::string((string *)local_16c,"shaders.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,piVar7);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar4 = local_16c[0];
    if (iVar5 < 1) {
      iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    std::string::string((string *)local_16c,"objects.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,iVar4);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar4 = local_16c[0];
    if (iVar5 < 1) {
      iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    std::string::string((string *)local_16c,"animations.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,iVar4);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar4 = local_16c[0];
    if (iVar5 < 1) {
      iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    std::string::string((string *)local_16c,"font.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,iVar4);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    std::string::string((string *)local_16c,"treeMesh.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,pSVar8);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar4 = local_16c[0];
    if (iVar5 < 1) {
      iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    std::string::string((string *)local_16c,"texture_001.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,iVar4);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar4 = local_16c[0];
    if (iVar5 < 1) {
      iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    pSVar8 = (Setup *)0xffffffff;
    std::string::string((string *)local_16c,"texture.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,iVar4);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar4 = local_16c[0];
    if (iVar5 < 1) {
      iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    std::string::string((string *)local_16c,"sound_001.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,iVar4);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      iVar5 = extraout_ECX;
    }
    std::string::string((string *)local_16c,"sound.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,iVar5);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      iVar5 = std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    std::string::string((string *)local_16c,"standardMesh_001.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,iVar5);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar4 = local_16c[0];
    if (iVar5 < 1) {
      iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    std::string::string((string *)local_16c,"standardMesh.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,iVar4);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar4 = local_16c[0];
    if (iVar5 < 1) {
      iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    std::string::string((string *)local_16c,"ai.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,iVar4);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    uVar9 = 0xffffffff;
    std::string::string((string *)local_16c,"aiMeshes.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,uVar9);
    paVar6 = (allocator *)(local_16c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy(paVar6);
      paVar6 = extraout_EDX;
    }
    std::string::string((string *)local_16c,"menu_001.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,paVar6);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar4 = local_16c[0];
    if (iVar5 < 1) {
      iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    std::string::string((string *)local_16c,"Bf1942/game.rfa",(allocator *)local_15c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,local_3c,(string *)local_16c,iVar4);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    local_178 = local_178 + 1;
    piVar7 = (int *)0xffffffff;
  }
  (**(code **)(*ref2::io::mainConsole + 0x90))
            (ref2::io::mainConsole,*(undefined4 *)(iVar2 + 0x24),uVar3,uVar3);
  std::string::string((string *)local_16c,(string *)(this + 0x380));
  iVar2 = getCustomGame(setup,(string *)local_16c);
  LOCK();
  piVar1 = (int *)(local_16c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
  }
  for (local_180 = 0; iVar5 = *(int *)(iVar2 + 0x18),
      local_180 < (uint)(*(int *)(iVar2 + 0x1c) - iVar5 >> 2); local_180 = local_180 + 1) {
    std::string::string((string *)local_16c,(string *)(iVar5 + local_180 * 4));
    strlen("Archives/");
    std::string::append((char *)local_16c,0x866d946);
    std::string::string((string *)local_15c,"menu.rfa",local_14c);
    (**(code **)(*ref2::io::fileManager + 0x5c))
              (ref2::io::fileManager,(string *)local_16c,local_15c,iVar5);
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    std::string::string((string *)local_15c,"",local_14c);
    std::string::string((string *)local_13c,"Bf1942/Levels/",(allocator *)local_3c);
    (**(code **)(*ref2::io::fileManager + 0x50))
              (ref2::io::fileManager,(string *)local_16c,(string *)local_13c,local_15c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
  }
  return;
}

