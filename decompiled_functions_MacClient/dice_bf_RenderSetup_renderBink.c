/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::renderBink
 * Entry: 005cb464
 * Naming: semantic
 */


/* dice::bf::RenderSetup::renderBink() */

void dice::bf::RenderSetup::renderBink(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar5;
  undefined8 uVar4;
  char cVar12;
  int *piVar6;
  undefined4 uVar7;
  ITexture *pIVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float *local_200;
  undefined1 auStack_1fc [4];
  undefined4 local_1f8;
  undefined1 auStack_1f4 [4];
  undefined4 local_1f0;
  undefined1 auStack_1ec [4];
  undefined4 local_1e8;
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  Debug aDStack_1a8 [32];
  ostream aoStack_188 [120];
  Debug aDStack_110 [32];
  ostream aoStack_f0 [120];
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  
  iVar5 = FUN_007a44c8();
  local_78 = 0x43300000;
  local_70 = 0x43300000;
  dVar14 = (double)ref2::io::System::getExactTime();
  dVar14 = (double)(float)dVar14;
  if (*(int *)(iVar5 + 0x2c) == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = *(int *)(iVar5 + 0x34);
    iVar13 = iVar2 + 8;
    if (*(char *)(setup + 0x220) == '\0') {
      uVar4 = 0;
    }
    else if (*(char *)(iVar5 + 0xe9) == '\0') {
      if ((*(char *)(iVar5 + 0x38) != '\0') &&
         (cVar12 = (**(code **)(*ref2::rend::renderer + 0x174))(), cVar12 == '\0')) {
        (**(code **)(*ref2::rend::renderer + 0x170))(ref2::rend::renderer,1,0);
        _Sleep(500);
        dVar14 = (double)ref2::io::System::getExactTime();
        dVar14 = (double)(float)dVar14;
      }
      if (*(int *)(iVar2 + 0x14) == 0) {
        pressedAKey = '\0';
        piVar6 = (int *)(**(code **)(*ref2::rend::textureManager + 0xc))
                                  (ref2::rend::textureManager,iVar13);
        if (piVar6 != (int *)0x0) {
          uVar7 = (**(code **)(*piVar6 + 8))(piVar6,0x7a137);
          *(undefined4 *)(iVar2 + 0x14) = uVar7;
        }
        if (*(int *)(iVar2 + 0x14) == 0) {
          local_1f8 = *(undefined4 *)(iVar5 + 0x34);
          std::
          __list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>
          ::erase(auStack_1fc,iVar5 + 0x2c,&local_1f8);
          if (*(int *)(iVar5 + 0x2c) == 0) {
            (**(code **)(*ref2::rend::renderer + 0x170))(ref2::rend::renderer,0,0);
          }
          uVar4 = 1;
          goto LAB_005cc134;
        }
        dVar15 = (double)ref2::io::System::getExactTime();
        *(float *)(iVar2 + 0x18) = (float)((double)*(float *)(iVar2 + 0x18) + dVar15);
      }
      uVar11 = *(uint *)(*(int *)(menu::menuManager + 0x10) + 0x14);
      uStack_74 = uVar11 ^ 0x80000000;
      (**(code **)(**(int **)(iVar2 + 0x14) + 0x50))
                ((double)((float)((double)(CONCAT44(local_78,uVar11) ^ 0x80000000) -
                                 4503601774854144.0) / 100.0));
      piVar6 = (int *)(**(code **)(**(int **)(iVar2 + 0x14) + 8))(*(int **)(iVar2 + 0x14),0x7a128);
      if (piVar6 == (int *)0x0) {
        std::string::string(asStack_1e4,"");
        std::string::string(asStack_1d8,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1a8,4,asStack_1e4,0,asStack_1d8);
        std::operator<<(aoStack_188,"error texture proxy on bink");
        ref2::Debug::~Debug(aDStack_1a8);
        std::string::~string(asStack_1d8);
        std::string::~string(asStack_1e4);
      }
      pIVar8 = (ITexture *)(**(code **)(*piVar6 + 0x28))(piVar6);
      dVar15 = (double)(**(code **)(**(int **)(iVar2 + 0x14) + 0x48))();
      if ((double)DAT_0093f994 == dVar15) {
        uVar4 = 1;
      }
      else {
        DAT_0093f994 = (float)dVar15;
        dVar15 = (double)(**(code **)(**(int **)(iVar2 + 0x14) + 0x48))();
        if (dVar15 < 1.0) {
          if (*(int *)(iVar5 + 0x114) == 0) {
            std::string::string(asStack_1cc,"binkVertexBlock");
            std::string::string(asStack_1c0,"");
            (**(code **)(*ref2::rend::renderer + 0x14))
                      (ref2::rend::renderer,asStack_1cc,0,0,asStack_1c0);
            std::string::~string(asStack_1c0);
            std::string::~string(asStack_1cc);
            uVar7 = (**(code **)(*ref2::rend::renderer + 0x1c))(ref2::rend::renderer,1,0x444,6);
            if (*(int **)(iVar5 + 0x114) != (int *)0x0) {
              (**(code **)(**(int **)(iVar5 + 0x114) + 4))();
              *(undefined4 *)(iVar5 + 0x114) = 0;
            }
            *(undefined4 *)(iVar5 + 0x114) = uVar7;
            (**(code **)(*ref2::rend::renderer + 0x18))();
            cVar12 = (**(code **)(**(int **)(iVar5 + 0x114) + 0xc))
                               (*(int **)(iVar5 + 0x114),&local_200,0,0);
            if (cVar12 == '\0') {
              std::string::string(asStack_1b4,"");
              std::string::string(asStack_1d8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_110,4,asStack_1b4,0,asStack_1d8);
              std::operator<<(aoStack_f0,"could not lock vb");
              ref2::Debug::~Debug(aDStack_110);
              std::string::~string(asStack_1d8);
              std::string::~string(asStack_1b4);
            }
            _memset(local_200,0,0xa8);
            puVar9 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
            uStack_6c = *puVar9;
            dVar17 = (double)(float)((double)CONCAT44(local_70,uStack_6c) - 4503599627370496.0);
            iVar10 = (**(code **)(*ref2::rend::renderer + 0x30))();
            uStack_74 = *(undefined4 *)(iVar10 + 4);
            dVar18 = (double)(float)((double)CONCAT44(local_78,uStack_74) - 4503599627370496.0);
            uStack_6c = (**(code **)(**(int **)(iVar2 + 0x14) + 0x30))();
            dVar15 = (double)(float)((double)CONCAT44(local_70,uStack_6c) - 4503599627370496.0);
            uVar11 = (**(code **)(**(int **)(iVar2 + 0x14) + 0x40))();
            uStack_74 = uVar11 ^ 0x80000000;
            dVar15 = (double)(float)((double)(float)((double)(CONCAT44(local_78,uVar11) ^ 0x80000000
                                                             ) - 4503601774854144.0) / dVar15);
            uStack_6c = (**(code **)(**(int **)(iVar2 + 0x14) + 0x34))();
            dVar16 = (double)(float)((double)CONCAT44(local_70,uStack_6c) - 4503599627370496.0);
            uVar11 = (**(code **)(**(int **)(iVar2 + 0x14) + 0x44))();
            *local_200 = 0.0;
            uStack_74 = uVar11 ^ 0x80000000;
            local_200[1] = 0.0;
            local_200[2] = 0.0;
            local_200[3] = 1.0;
            local_200[5] = 0.0;
            local_200[6] = 0.0;
            local_200[7] = (float)dVar17;
            fVar1 = (float)((double)(float)((double)(CONCAT44(local_78,uVar11) ^ 0x80000000) -
                                           4503601774854144.0) / dVar16);
            local_200[8] = 0.0;
            local_200[9] = 0.0;
            local_200[10] = 1.0;
            local_200[0xc] = (float)dVar15;
            local_200[0xd] = 0.0;
            local_200[0xe] = (float)dVar17;
            local_200[0xf] = (float)dVar18;
            local_200[0x10] = 0.0;
            local_200[0x11] = 1.0;
            local_200[0x13] = (float)dVar15;
            local_200[0x14] = fVar1;
            local_200[0x15] = 0.0;
            local_200[0x16] = 0.0;
            local_200[0x17] = 0.0;
            local_200[0x18] = 1.0;
            local_200[0x1a] = 0.0;
            local_200[0x1b] = 0.0;
            local_200[0x1c] = (float)dVar17;
            local_200[0x1d] = (float)dVar18;
            local_200[0x1e] = 0.0;
            local_200[0x1f] = 1.0;
            local_200[0x21] = (float)dVar15;
            local_200[0x22] = fVar1;
            local_200[0x23] = 0.0;
            local_200[0x24] = (float)dVar18;
            local_200[0x25] = 0.0;
            local_200[0x26] = 1.0;
            local_200[0x28] = 0.0;
            local_200[0x29] = fVar1;
            local_200[4] = -NAN;
            local_200[0xb] = -NAN;
            local_200[0x12] = -NAN;
            local_200[0x19] = -NAN;
            local_200[0x20] = -NAN;
            local_200[0x27] = -NAN;
            (**(code **)(**(int **)(iVar5 + 0x114) + 0x10))(*(int **)(iVar5 + 0x114),1);
          }
          iVar10 = (**(code **)(*ref2::rend::renderer + 0x30))();
          puVar9 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
          (**(code **)(*ref2::rend::renderer + 0x3c))
                    (ref2::rend::renderer,0,0,*puVar9,*(undefined4 *)(iVar10 + 4));
          (**(code **)(*ref2::rend::renderer + 0x54))
                    (0x3ff0000000000000,ref2::rend::renderer,3,*(undefined4 *)(iVar5 + 0xa8));
          (**(code **)(*ref2::rend::renderer + 0x4c))();
          if (*(char *)(iVar5 + 0xe9) == '\0') {
            ref2::rend::States::push();
            DAT_009ba9c3 = 0;
            DAT_009b1a18 = 0;
            (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,7,0);
            iVar10 = ref2::rend::States::m_topStack;
            if (*(char *)(ref2::rend::States::m_topStack + 0xb) == '\0') {
              iVar3 = *(int *)(ref2::rend::States::m_topStack + 0x280);
              *(undefined4 *)(ref2::rend::States::m_topStack + iVar3 * 4 + 0x80) = 0xb;
              *(int *)(iVar10 + 0x280) = iVar3 + 1;
              *(undefined1 *)(ref2::rend::States::m_topStack + 0xb) = 1;
            }
            *(undefined4 *)(ref2::rend::States::m_topStack + 0x370) = 0;
            DAT_009baa01 = 0;
            DAT_009b1dcc = 4;
            DAT_009b1ddc = 2;
            DAT_009b1dec = 0;
            (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,1,4);
            (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,2,2);
            (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,3,0);
            iVar10 = ref2::rend::States::m_topStack;
            if (*(char *)(ref2::rend::States::m_topStack + 0x49) == '\0') {
              iVar3 = *(int *)(ref2::rend::States::m_topStack + 0x280);
              *(undefined4 *)(ref2::rend::States::m_topStack + iVar3 * 4 + 0x80) = 0x49;
              *(int *)(iVar10 + 0x280) = iVar3 + 1;
              *(undefined1 *)(ref2::rend::States::m_topStack + 0x49) = 1;
            }
            *(undefined4 *)(ref2::rend::States::m_topStack + 0x724) = 4;
            *(undefined4 *)(ref2::rend::States::m_topStack + 0x734) = 2;
            *(undefined4 *)(ref2::rend::States::m_topStack + 0x744) = 0;
            DAT_009baa05 = 0;
            DAT_009b1dfc = 4;
            DAT_009b1e0c = 2;
            DAT_009b1e1c = 0;
            (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,4,4);
            (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,5,2);
            (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,6,0);
            iVar10 = ref2::rend::States::m_topStack;
            if (*(char *)(ref2::rend::States::m_topStack + 0x4d) == '\0') {
              iVar3 = *(int *)(ref2::rend::States::m_topStack + 0x280);
              *(undefined4 *)(ref2::rend::States::m_topStack + iVar3 * 4 + 0x80) = 0x4d;
              *(int *)(iVar10 + 0x280) = iVar3 + 1;
              *(undefined1 *)(ref2::rend::States::m_topStack + 0x4d) = 1;
            }
            *(undefined4 *)(ref2::rend::States::m_topStack + 0x754) = 4;
            *(undefined4 *)(ref2::rend::States::m_topStack + 0x764) = 2;
            *(undefined4 *)(ref2::rend::States::m_topStack + 0x774) = 0;
            DAT_009ba9bf = 0;
            DAT_009b19f8 = 0;
            (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x1b,0);
            iVar10 = ref2::rend::States::m_topStack;
            if (*(char *)(ref2::rend::States::m_topStack + 7) == '\0') {
              iVar3 = *(int *)(ref2::rend::States::m_topStack + 0x280);
              *(undefined4 *)(ref2::rend::States::m_topStack + iVar3 * 4 + 0x80) = 7;
              *(int *)(iVar10 + 0x280) = iVar3 + 1;
              *(undefined1 *)(ref2::rend::States::m_topStack + 7) = 1;
            }
            *(undefined1 *)(ref2::rend::States::m_topStack + 0x350) = 0;
            DAT_009ba9c0 = 0;
            DAT_009b19ec = 0;
            (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0xf,0);
            iVar10 = ref2::rend::States::m_topStack;
            if (*(char *)(ref2::rend::States::m_topStack + 8) == '\0') {
              iVar3 = *(int *)(ref2::rend::States::m_topStack + 0x280);
              *(undefined4 *)(ref2::rend::States::m_topStack + iVar3 * 4 + 0x80) = 8;
              *(int *)(iVar10 + 0x280) = iVar3 + 1;
              *(undefined1 *)(ref2::rend::States::m_topStack + 8) = 1;
            }
            *(undefined1 *)(ref2::rend::States::m_topStack + 0x344) = 0;
            DAT_009baa05 = 0;
            DAT_009b1dfc = 2;
            DAT_009b1e0c = 0;
            DAT_009b1e1c = 0;
            (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,4,2);
            (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,5,0);
            (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,6,0);
            iVar10 = ref2::rend::States::m_topStack;
            if (*(char *)(ref2::rend::States::m_topStack + 0x4d) == '\0') {
              iVar3 = *(int *)(ref2::rend::States::m_topStack + 0x280);
              *(undefined4 *)(ref2::rend::States::m_topStack + iVar3 * 4 + 0x80) = 0x4d;
              *(int *)(iVar10 + 0x280) = iVar3 + 1;
              *(undefined1 *)(ref2::rend::States::m_topStack + 0x4d) = 1;
            }
            *(undefined4 *)(ref2::rend::States::m_topStack + 0x754) = 2;
            *(undefined4 *)(ref2::rend::States::m_topStack + 0x764) = 0;
            *(undefined4 *)(ref2::rend::States::m_topStack + 0x774) = 0;
            ref2::rend::States::setTexture(0,pIVar8);
            (**(code **)(*ref2::rend::renderer + 0x78))
                      (ref2::rend::renderer,*(undefined4 *)(iVar5 + 0x114),0);
            (**(code **)(*ref2::rend::renderer + 0x84))(ref2::rend::renderer,4,0,2);
            ref2::rend::States::pop();
            (**(code **)(*ref2::rend::renderer + 0x50))();
            (**(code **)(*ref2::rend::renderer + 0x60))();
            dVar15 = (double)ref2::io::System::getExactTime();
            if ((dVar15 < (double)*(float *)(iVar2 + 0x18)) || (pressedAKey == '\0')) {
              pressedAKey = '\0';
              dVar15 = (double)ref2::io::System::getExactTime();
              if (0.035 < (float)((double)(float)dVar15 - dVar14)) {
                (**(code **)(**(int **)(iVar2 + 0x14) + 0x50))(0x40b2670000000000);
              }
              uVar4 = 1;
            }
            else {
              (**(code **)(**(int **)(iVar2 + 0x14) + 4))();
              (**(code **)(*ref2::rend::textureManager + 0x28))(ref2::rend::textureManager,iVar13);
              local_1e8 = *(undefined4 *)(iVar5 + 0x34);
              std::
              __list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>
              ::erase(auStack_1ec,iVar5 + 0x2c,&local_1e8);
              if (*(int *)(iVar5 + 0x2c) == 0) {
                (**(code **)(*ref2::rend::renderer + 0x170))(ref2::rend::renderer,0,0);
              }
              uVar4 = 1;
            }
          }
          else {
            uVar4 = 1;
          }
        }
        else {
          (**(code **)(**(int **)(iVar2 + 0x14) + 4))();
          (**(code **)(*ref2::rend::textureManager + 0x28))(ref2::rend::textureManager,iVar13);
          local_1f0 = *(undefined4 *)(iVar5 + 0x34);
          std::
          __list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>
          ::erase(auStack_1f4,iVar5 + 0x2c,&local_1f0);
          if (*(int *)(iVar5 + 0x2c) == 0) {
            (**(code **)(*ref2::rend::renderer + 0x170))(ref2::rend::renderer,0,0);
          }
          uVar4 = 1;
        }
      }
    }
    else {
      if (*(int **)(iVar2 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x14) + 0x50))(0x40c1038000000000);
      }
      uVar4 = 0;
    }
  }
LAB_005cc134:
  FUN_007a4514(uVar4);
  return;
}


