/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::mainLoop
 * Entry: 005d1598
 * Naming: semantic
 */


/* dice::bf::Setup::mainLoop() */

ulonglong __thiscall dice::bf::Setup::mainLoop(Setup *this)

{
  float fVar1;
  int iVar3;
  ulonglong uVar2;
  char cVar5;
  int *piVar4;
  double dVar6;
  double dVar7;
  double dVar8;
  string asStack_40 [16];
  longlong local_30;
  
  handleInGameWinMessages(this);
  if ((this[0x2c2] != (Setup)0x0) &&
     (iVar3 = _WaitForSingleObject(*(undefined4 *)(this + 0x678),0), iVar3 == 0)) {
    this[0xd9] = (Setup)0x1;
  }
  if (this[0xd9] == (Setup)0x0) {
    if (*(int *)(*(int *)(this + 0x21c) + 0x2c) == 0) {
      dVar8 = 1.0 / (double)*(float *)(this + 0x108);
      dVar6 = (double)ref2::io::System::getExactTime();
      dVar8 = dVar6 + (dVar8 - (dVar6 - DAT_00a90f20));
      while (dVar6 < dVar8) {
        dVar6 = (double)ref2::io::System::getExactTime();
      }
      *(float *)(this + 0x10c) = (float)(dVar6 - DAT_00a90f20);
      if (*(BfMenu **)(this + 0xc4) != (BfMenu *)0x0) {
        BfMenu::update(*(BfMenu **)(this + 0xc4));
      }
      cVar5 = (**(code **)(**(int **)(this + 0x90) + 0x14))();
      if (cVar5 == '\0') {
        (**(code **)(*ref2::io::inputDeviceManager + 0x1c))
                  (ref2::io::inputDeviceManager,0xffffffffffffffff);
      }
      else {
        (**(code **)(*ref2::io::inputDeviceManager + 0x18))
                  (ref2::io::inputDeviceManager,0xffffffffffffffff);
      }
      do {
        updateInputs(this);
        if (*(char *)(*(int *)(this + 0x21c) + 0xd9) != '\0') break;
      } while (*(int *)(this + 0x240) == 0);
      if (game != (int *)0x0) {
        dVar8 = (double)ref2::io::System::getExactTime();
        dVar8 = (double)(float)dVar8;
        if (*(int *)(this + 0x240) != 0) {
          RenderSetup::storeObjectStateOfVisibleObjects(*(RenderSetup **)(this + 0x21c));
        }
        if ((0 < *(int *)(this + 0x240)) ||
           (iVar3 = (**(code **)(*game + 8))(game,0x1d4c1), iVar3 != 0)) {
          (**(code **)(*game + 0x28))
                    ((double)*(float *)(this + 0x110),game,*(undefined4 *)(this + 0x240));
        }
        if (0 < *(int *)(this + 0x240)) {
          dVar7 = (double)ref2::io::System::getExactTime();
          _g_phyUpdateTime = (float)(dVar7 - dVar8);
        }
      }
      if (this[0x220] == (Setup)0x0) {
        cVar5 = getConsoleOverlay(this);
        if (cVar5 == '\0') {
          RenderSetup::drawTextStats(*(RenderSetup **)(this + 0x21c));
        }
        else {
          RenderSetup::drawTextConsole(*(RenderSetup **)(this + 0x21c));
        }
      }
      else {
        if (ref2::geom::treeRenderer != (int *)0x0) {
          (**(code **)(*ref2::geom::treeRenderer + 0x20))((double)*(float *)(this + 0x10c));
        }
        std::string::string(asStack_40,"PatchTerrain");
        piVar4 = (int *)(**(code **)(*ref2::rend::shaderManager + 0x28))
                                  (ref2::rend::shaderManager,asStack_40);
        std::string::~string(asStack_40);
        if (piVar4 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0xebaf3bf9);
          (**(code **)(*piVar4 + 0x48))((double)*(float *)(this + 0x10c));
        }
        if ((game != (int *)0x0) && (iVar3 = (**(code **)(*game + 0x74))(), iVar3 != 6)) {
          Nametags::Update(*(Nametags **)(this + 0x100),*(float *)(this + 0x10c));
        }
      }
      cVar5 = '\x01';
      if (this[0x220] != (Setup)0x0) {
        cVar5 = RenderSetup::render(*(RenderSetup **)(this + 0x21c));
      }
      if (cVar5 == '\0') {
        uVar2 = (ulonglong)(LZCOUNT((uint)(byte)this[0xd9]) << 0x20) >> 0x25;
      }
      else {
        SoundSetup::updateSound((SoundSetup *)this,*(float *)(this + 0x10c));
        DAT_00a90f20 = dVar6;
        if ((game != (int *)0x0) && (iVar3 = (**(code **)(*game + 0x74))(), iVar3 != 4)) {
          (**(code **)(*ref2::world::objectManager + 0x18))((double)*(float *)(this + 0x10c));
        }
        (**(code **)(*ref2::io::fileManager + 0x34))();
        (**(code **)(*ref2::io::fileChangeManager + 0x28))();
        updateConsole(this);
        cVar5 = getConsoleOverlay(this);
        if (cVar5 == '\0') {
          if (ref2::tool::TerrainEditor::mIsActive == '\0') {
            updateStandard(this);
          }
          else {
            updateTerrainEditor(this);
          }
        }
        else if (this[0xd9] != (Setup)0x0) {
          return 0;
        }
        if (this[0x57c] != (Setup)0x0) {
          toggleGamePause(this,this[0x57d]);
        }
        if ((this[0x57a] != (Setup)0x0) && (*(Server **)(this + 0x244) != (Server *)0x0)) {
          ref2::io::Server::run(*(Server **)(this + 0x244));
        }
        if (this[0x2c2] != (Setup)0x0) {
          ref2::io::System::getExactTime();
          dVar6 = ((double)(1.0 / *(float *)(this + 0x108)) -
                  ((double)(1.0 / *(float *)(this + 0x108)) * 0.1 + (dVar6 - DAT_00a90f20))) *
                  1000.0;
          if (0.0 < dVar6) {
            iVar3 = (int)dVar6;
            local_30 = (longlong)iVar3;
            _Sleep(iVar3);
          }
        }
        _PbClientProcessEvents();
        _PbServerProcessEvents();
        uVar2 = (ulonglong)(LZCOUNT((uint)(byte)this[0xd9]) << 0x20) >> 0x25;
      }
    }
    else {
      dVar6 = (double)ref2::io::System::getExactTime();
      fVar1 = *(float *)(this + 0x104) * (float)(dVar6 - DAT_00a90f28);
      *(float *)(this + 0x10c) = fVar1;
      if (fVar1 < 0.01) {
        *(float *)(this + 0x10c) = 0.01;
      }
      DAT_00a90f28 = dVar6;
      if (this[0x220] != (Setup)0x0) {
        RenderSetup::render(*(RenderSetup **)(this + 0x21c));
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


