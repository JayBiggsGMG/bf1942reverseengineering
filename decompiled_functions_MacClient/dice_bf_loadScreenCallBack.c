/*
 * Program: Battlefield 1942
 * Function: dice::bf::loadScreenCallBack
 * Entry: 005c15c0
 * Naming: semantic
 */


/* dice::bf::loadScreenCallBack() */

void dice::bf::loadScreenCallBack(void)

{
  RenderSetup *this;
  BfLoadMenu *this_00;
  char cVar4;
  int iVar3;
  undefined8 uVar1;
  undefined8 uVar2;
  LoadStat *pLVar5;
  double dVar6;
  ulonglong uVar7;
  double dVar8;
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [16];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  this = *(RenderSetup **)(setup + 0x21c);
  dVar6 = (double)ref2::io::System::getExactTime();
  dVar6 = (double)(float)dVar6;
  if (((double)DAT_00a90138 <= dVar6) && (DAT_00a9013c == '\0')) {
    dVar8 = (double)(float)(dVar6 - (double)DAT_00a90138);
    DAT_00a9013c = 1;
    Setup::handleWinMessages(setup);
    if (setup[0x220] == (Setup)0x0) {
      cVar4 = RenderSetup::getDC(this);
      if (cVar4 == '\0') {
        return;
      }
      if ((*(int *)(this + 0x14) != 0) &&
         (iVar3 = _SelectObject(*(undefined4 *)(this + 0x10)), iVar3 == 0)) {
        std::string::string(asStack_110,"");
        std::string::string(asStack_104,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_110,0,asStack_104);
        std::operator<<(aoStack_b0,"Failed to selectobject");
        ref2::Debug::~Debug(aDStack_d0);
        std::string::~string(asStack_104);
        std::string::~string(asStack_110);
      }
      _SetBkMode(*(undefined4 *)(this + 0x10),2);
      _SetBkColor(*(undefined4 *)(this + 0x10),0);
      _SetTextColor(*(undefined4 *)(this + 0x10),0xffffff);
      uVar1 = _GetStockObject(4);
      _FillRect_Win32(*(undefined4 *)(this + 0x10),this + 0x18,uVar1);
    }
    DAT_00a90138 = (float)(dVar6 + 0.03333333507180214);
    dVar6 = (double)DAT_00a90138;
    if (setup[0x220] == (Setup)0x0) {
      RenderSetup::releaseDC(this);
    }
    else {
      if (setup[0xc9] == (Setup)0x0) {
        (**(code **)(*ref2::rend::renderer + 0x54))(0x3ff0000000000000,ref2::rend::renderer,3,0);
        (**(code **)(*ref2::rend::renderer + 0x4c))();
        if (this[0xe9] != (RenderSetup)0x0) {
          return;
        }
        uVar1 = (**(code **)(**(int **)(this + 8) + 0x2c))();
        (**(code **)(**(int **)(this + 8) + 0x28))(*(int **)(this + 8),0xffffffffffffffff);
        pLVar5 = ref2::loadStat;
        uVar7 = ref2::LoadStat::getLoadPercent(ref2::loadStat);
        ref2::formatString((char *)asStack_f8,"Loaded:%.0f percent %dKB(%dKB)",uVar7 >> 0x20,
                           uVar7 & 0xffffffff,*(uint *)(ref2::loadStat + 0x14) >> 10,
                           *(uint *)(pLVar5 + 0x18) >> 10);
        RenderSetup::drawText(this,4,4,asStack_f8);
        std::string::~string(asStack_f8);
        if (((ulonglong)(byte)ref2::loadStat[4] << 0x20) >> 0x27 == 0) {
          pLVar5 = ref2::loadStat + 5;
        }
        else {
          pLVar5 = *(LoadStat **)(ref2::loadStat + 0xc);
        }
        ref2::formatString((char *)asStack_ec,"CurrentFile:%s",pLVar5);
        RenderSetup::drawText(this,4,0x14,asStack_ec);
        std::string::~string(asStack_ec);
        uVar2 = FUN_007a4420((double)(float)(dVar6 - (double)*(float *)(ref2::loadStat + 0x10)));
        ref2::formatString((char *)asStack_e0,"Time:%d seconds",uVar2);
        RenderSetup::drawText(this,4,0x24,asStack_e0);
        std::string::~string(asStack_e0);
        (**(code **)(**(int **)(this + 8) + 0x28))(*(int **)(this + 8),uVar1);
      }
      else {
        (**(code **)(*ref2::rend::renderer + 0x54))(0x3ff0000000000000,ref2::rend::renderer,3,0);
        (**(code **)(*ref2::rend::renderer + 0x4c))();
        if (*(int *)(setup + 0xc4) != 0) {
          this_00 = *(BfLoadMenu **)(menu::menuManager + 0x38);
          dVar6 = (double)ref2::LoadStat::getLoadPercent(ref2::loadStat);
          menu::BfLoadMenu::updateLoadBar(this_00,(float)dVar6,(float)dVar8);
          BfMenu::paint(*(IFont **)(setup + 0xc4));
        }
      }
      (**(code **)(*ref2::rend::renderer + 0x50))();
      (**(code **)(*ref2::rend::renderer + 0x60))();
    }
    DAT_00a9013c = '\0';
  }
  return;
}


