/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::updateInputs
 * Entry: 005d45b0
 * Naming: semantic
 */


/* dice::bf::Setup::updateInputs() */

undefined8 __thiscall dice::bf::Setup::updateInputs(Setup *this)

{
  undefined4 uVar1;
  char cVar3;
  int *piVar2;
  int iVar4;
  int iVar5;
  string asStack_57c [12];
  string asStack_570 [12];
  string asStack_564 [12];
  string asStack_558 [12];
  string asStack_54c [12];
  float local_540;
  float local_53c;
  float local_538;
  float local_534;
  float local_530;
  float local_52c;
  float local_528;
  float local_524;
  float local_520;
  float local_51c;
  float local_518;
  float local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  float local_4fc;
  float local_4f8;
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  float local_438;
  float local_434;
  float local_430;
  float local_42c;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  Debug aDStack_298 [32];
  ostream aoStack_278 [120];
  Debug aDStack_200 [32];
  ostream aoStack_1e0 [120];
  Debug aDStack_168 [32];
  ostream aoStack_148 [120];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  local_460 = 0;
  local_464 = 0;
  local_458 = 0;
  local_45c = 0;
  local_540 = 0.0;
  local_53c = 0.0;
  local_538 = 0.0;
  local_534 = 0.0;
  local_530 = 0.0;
  local_52c = 0.0;
  local_528 = 0.0;
  local_524 = 0.0;
  local_520 = 0.0;
  local_51c = 0.0;
  local_518 = 0.0;
  local_514 = 0.0;
  local_510 = 0.0;
  local_50c = 0.0;
  local_508 = 0.0;
  local_504 = 0.0;
  local_500 = 0.0;
  local_4fc = 0.0;
  local_4f8 = 0.0;
  local_4f4 = 0.0;
  local_4f0 = 0.0;
  local_4ec = 0.0;
  local_4e8 = 0.0;
  local_4e4 = 0.0;
  local_4e0 = 0.0;
  local_4dc = 0.0;
  local_4d8 = 0.0;
  local_4d4 = 0.0;
  local_4d0 = 0.0;
  local_4cc = 0.0;
  local_4c8 = 0.0;
  local_4c4 = 0.0;
  local_4c0 = 0.0;
  local_4bc = 0.0;
  local_4b8 = 0.0;
  local_4b4 = 0.0;
  local_4b0 = 0.0;
  local_4ac = 0.0;
  local_4a8 = 0.0;
  local_4a4 = 0.0;
  local_4a0 = 0.0;
  local_49c = 0.0;
  local_498 = 0.0;
  local_494 = 0.0;
  local_490 = 0.0;
  local_48c = 0.0;
  local_488 = 0.0;
  local_484 = 0.0;
  local_480 = 0.0;
  local_47c = 0.0;
  local_478 = 0.0;
  local_474 = 0.0;
  local_470 = 0.0;
  local_46c = 0.0;
  local_468 = 0.0;
  local_394 = 0;
  local_398 = 0;
  local_38c = 0;
  local_390 = 0;
  local_454 = 0.0;
  local_450 = 0.0;
  local_44c = 0.0;
  local_448 = 0.0;
  local_444 = 0.0;
  local_440 = 0.0;
  local_43c = 0.0;
  local_438 = 0.0;
  local_434 = 0.0;
  local_430 = 0.0;
  local_42c = 0.0;
  local_428 = 0.0;
  local_424 = 0.0;
  local_420 = 0.0;
  local_41c = 0.0;
  local_418 = 0.0;
  local_414 = 0.0;
  local_410 = 0.0;
  local_40c = 0.0;
  local_408 = 0.0;
  local_404 = 0.0;
  local_400 = 0.0;
  local_3fc = 0.0;
  local_3f8 = 0.0;
  local_3f4 = 0.0;
  local_3f0 = 0.0;
  local_3ec = 0.0;
  local_3e8 = 0.0;
  local_3e4 = 0.0;
  local_3e0 = 0.0;
  local_3dc = 0.0;
  local_3d8 = 0.0;
  local_3d4 = 0.0;
  local_3d0 = 0.0;
  local_3cc = 0.0;
  local_3c8 = 0.0;
  local_3c4 = 0.0;
  local_3c0 = 0.0;
  local_3bc = 0.0;
  local_3b8 = 0.0;
  local_3b4 = 0.0;
  local_3b0 = 0.0;
  local_3ac = 0.0;
  local_3a8 = 0.0;
  local_3a4 = 0.0;
  local_3a0 = 0.0;
  local_39c = 0.0;
  uVar1 = ThreadedInput::getNumNewEntrys(*(float **)(this + 0x1a8));
  *(undefined4 *)(this + 0x240) = uVar1;
  if (ref2::tool::TerrainEditor::mIsActive == '\0') {
    for (iVar5 = 0; iVar5 < *(int *)(this + 0x240); iVar5 = iVar5 + 1) {
      cVar3 = ThreadedInput::getNewSample(*(ThreadedInput **)(this + 0x1a8),(GameInput *)&local_454)
      ;
      if (cVar3 == '\0') {
        std::string::string(asStack_57c,"");
        std::string::string(asStack_570,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_298,4,asStack_57c,0,asStack_570);
        std::operator<<(aoStack_278,"Failed to get gameInput");
        ref2::Debug::~Debug(aDStack_298);
        std::string::~string(asStack_570);
        std::string::~string(asStack_57c);
      }
      processGameInput(this,(GameInput *)&local_454);
      if ((((*(int *)(this + 0xc4) == 0) || (cVar3 = BfMenu::ignorePlayerInput(), cVar3 == '\0')) &&
          (cVar3 = getConsoleOverlay(this), cVar3 == '\0')) && (this[200] == (Setup)0x0)) {
        for (piVar2 = *(int **)(this + 0x1ac);
            piVar2 != (int *)(*(int *)(this + 0x1ac) + *(int *)(this + 0x1b0) * 4);
            piVar2 = piVar2 + 1) {
          iVar4 = *piVar2;
          cVar3 = ThreadedInput::getNewSample
                            (*(ThreadedInput **)(this + 0x1a8),(PlayerInput *)&local_540,iVar4);
          if (cVar3 == '\0') {
            std::string::string(asStack_564,"");
            std::string::string(asStack_570,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_200,4,asStack_564,0,asStack_570);
            std::operator<<(aoStack_1e0,"Failed to get playerInput");
            ref2::Debug::~Debug(aDStack_200);
            std::string::~string(asStack_570);
            std::string::~string(asStack_564);
          }
          if (piVar2 == *(int **)(this + 0x1ac)) {
            processToolsInput((GameInput *)this,(PlayerInput *)&local_454);
          }
          processPlayerInput(this,(PlayerInput *)&local_540,iVar4);
        }
      }
      ThreadedInput::advanceNextUnread(*(ThreadedInput **)(this + 0x1a8));
    }
  }
  else {
    local_2a8 = 0;
    local_2ac = 0;
    local_2a0 = 0;
    local_2a4 = 0;
    local_388 = 0.0;
    local_384 = 0.0;
    local_380 = 0.0;
    local_37c = 0.0;
    local_378 = 0.0;
    local_374 = 0.0;
    local_370 = 0.0;
    local_36c = 0.0;
    local_368 = 0.0;
    local_364 = 0.0;
    local_360 = 0.0;
    local_35c = 0.0;
    local_358 = 0.0;
    local_354 = 0.0;
    local_350 = 0.0;
    local_34c = 0.0;
    local_348 = 0.0;
    local_344 = 0.0;
    local_340 = 0.0;
    local_33c = 0.0;
    local_338 = 0.0;
    local_334 = 0.0;
    local_330 = 0.0;
    local_32c = 0.0;
    local_328 = 0.0;
    local_324 = 0.0;
    local_320 = 0.0;
    local_31c = 0.0;
    local_318 = 0.0;
    local_314 = 0.0;
    local_310 = 0.0;
    local_30c = 0.0;
    local_308 = 0.0;
    local_304 = 0.0;
    local_300 = 0.0;
    local_2fc = 0.0;
    local_2f8 = 0.0;
    local_2f4 = 0.0;
    local_2f0 = 0.0;
    local_2ec = 0.0;
    local_2e8 = 0.0;
    local_2e4 = 0.0;
    local_2e0 = 0.0;
    local_2dc = 0.0;
    local_2d8 = 0.0;
    local_2d4 = 0.0;
    local_2d0 = 0.0;
    local_2cc = 0.0;
    local_2c8 = 0.0;
    local_2c4 = 0.0;
    local_2c0 = 0.0;
    local_2bc = 0.0;
    local_2b8 = 0.0;
    local_2b4 = 0.0;
    local_2b0 = 0.0;
    iVar5 = **(int **)(this + 0x1ac);
    for (iVar4 = 0; iVar4 < *(int *)(this + 0x240); iVar4 = iVar4 + 1) {
      cVar3 = ThreadedInput::getNewSample
                        (*(ThreadedInput **)(this + 0x1a8),(PlayerInput *)&local_540,iVar5);
      if (cVar3 == '\0') {
        std::string::string(asStack_558,"");
        std::string::string(asStack_570,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_168,4,asStack_558,0,asStack_570);
        std::operator<<(aoStack_148,"Failed to get playerInput");
        ref2::Debug::~Debug(aDStack_168);
        std::string::~string(asStack_570);
        std::string::~string(asStack_558);
      }
      (**(code **)(*game + 0x2c))(game,iVar5,&local_388);
      cVar3 = ThreadedInput::getNewSample(*(ThreadedInput **)(this + 0x1a8),(GameInput *)&local_454)
      ;
      if (cVar3 == '\0') {
        std::string::string(asStack_54c,"");
        std::string::string(asStack_570,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_54c,0,asStack_570);
        std::operator<<(aoStack_b0,"Failed to get gameInput");
        ref2::Debug::~Debug(aDStack_d0);
        std::string::~string(asStack_570);
        std::string::~string(asStack_54c);
      }
      processGameInput(this,(GameInput *)&local_454);
      ref2::tool::TerrainEditor::update
                ((PlayerInput *)&local_540,(GameInput *)&local_454,*(float *)(this + 0x110));
      piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 0x70))();
      (**(code **)(*piVar2 + 0x3c))(piVar2,&ref2::tool::TerrainEditor::mCameraMatrix);
      ThreadedInput::advanceNextUnread(*(ThreadedInput **)(this + 0x1a8));
    }
  }
  return 1;
}


