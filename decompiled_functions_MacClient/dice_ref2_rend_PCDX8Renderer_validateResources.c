/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::validateResources
 * Entry: 00238d98
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::validateResources(__bool8) */

ulonglong __thiscall
dice::ref2::rend::PCDX8Renderer::validateResources(PCDX8Renderer *this,char param_2)

{
  PCDX8Texture2D *this_00;
  longlong lVar1;
  ulonglong uVar2;
  ostream *poVar3;
  longlong lVar4;
  undefined4 *puVar5;
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  Debug aDStack_200 [32];
  ostream aoStack_1e0 [120];
  Debug aDStack_168 [32];
  ostream aoStack_148 [120];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  if (DAT_009af239 == '\0') {
    DAT_009af239 = 1;
    if (param_2 == '\0') {
      if (*(DX8BlockManager **)(this + 0xf0) != (DX8BlockManager *)0x0) {
        DX8BlockManager::validate(*(DX8BlockManager **)(this + 0xf0),0);
      }
      States::applyStack();
      (**(code **)(*(int *)this + 0x7c))(this,0,0);
      for (puVar5 = *(undefined4 **)(*(int *)(this + 0xf8) + 0x50);
          puVar5 != (undefined4 *)
                    (*(int *)(*(int *)(this + 0xf8) + 0x50) +
                    *(int *)(*(int *)(this + 0xf8) + 0x54) * 4); puVar5 = puVar5 + 1) {
        this_00 = (PCDX8Texture2D *)*puVar5;
        uVar2 = (**(code **)(*(int *)this_00 + 0x14))(this_00);
        if ((uVar2 & 2) != 0) {
          PCDX8Texture2D::releaseNativeTexture(this_00);
        }
      }
      uVar2 = 0;
      do {
        (**(code **)(**(int **)(this + 0x90) + 0xf4))(*(int **)(this + 0x90),uVar2,0);
        uVar2 = uVar2 + 1;
      } while ((uVar2 & 0xffffffff) < 8);
      (**(code **)(**(int **)(this + 0x90) + 0x130))(*(int **)(this + 0x90),2);
      (**(code **)(**(int **)(this + 0x90) + 0x160))(*(int **)(this + 0x90),0);
      (**(code **)(**(int **)(this + 0x90) + 0x154))(*(int **)(this + 0x90),0,0);
      lVar1 = 0;
      do {
        (**(code **)(*(int *)this + 0x78))(this,0,lVar1);
        lVar1 = lVar1 + 1;
      } while ((int)lVar1 < 2);
      releaseBackBuffer(this);
      releaseDepthBuffer(this);
    }
    else {
      lVar1 = (**(code **)(**(int **)(this + 0x90) + 0x38))(*(int **)(this + 0x90),this + 0xb8);
      if ((lVar1 < 0) && ((int)lVar1 != -0x7789f798)) {
        if (((lVar1 + 0x778a0000U & 0xffffffff) == 0x86a) && (*(int *)(this + 0xdc) == 0x4b)) {
          *(undefined4 *)(this + 0xdc) = 0x50;
          DAT_009af239 = 0;
          uVar2 = (**(code **)(*(int *)this + 0x1c0))(this,param_2);
          return (-(uVar2 & 0xff) << 0x20) >> 0x3f;
        }
        std::string::string(asStack_224,"");
        std::string::string(asStack_230,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_200,4,asStack_224,0,asStack_230);
        poVar3 = std::operator<<(aoStack_1e0,"Direct3D error:");
        std::ostream::operator<<(poVar3,(int)lVar1);
        Debug::~Debug(aDStack_200);
        std::string::~string(asStack_230);
        std::string::~string(asStack_224);
        lVar1 = -0x7789f798;
      }
      lVar4 = 2;
      while ((lVar1 + 0x778a0000U & 0xffffffff) == 0x868) {
        while ((lVar1 + 0x778a0000U & 0xffffffff) != 0x869) {
          _SleepEx(300,1);
          lVar1 = (**(code **)(**(int **)(this + 0x90) + 0xc))();
        }
        lVar1 = (**(code **)(**(int **)(this + 0x90) + 0x38))(*(int **)(this + 0x90),this + 0xb8);
        if ((lVar1 < 0) && ((int)lVar1 != -0x7789f798)) {
          std::string::string(asStack_218,"");
          std::string::string(asStack_230,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_168,4,asStack_218,0,asStack_230);
          poVar3 = std::operator<<(aoStack_148,"Direct3D error:");
          std::ostream::operator<<(poVar3,(int)lVar1);
          Debug::~Debug(aDStack_168);
          std::string::~string(asStack_230);
          std::string::~string(asStack_218);
          lVar1 = -0x7789f798;
        }
        lVar4 = lVar4 + -1;
        if (lVar4 == 0) {
          std::string::string(asStack_20c,"");
          std::string::string(asStack_230,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_20c,0,asStack_230);
          std::operator<<(aoStack_b0,"can\'t reinitialize D3D device!");
          Debug::~Debug(aDStack_d0);
          std::string::~string(asStack_230);
          std::string::~string(asStack_20c);
        }
      }
      _SleepEx(300,1);
      createBackAndDepthBuffer(this);
      States::init();
      if (*(DX8BlockManager **)(this + 0xf0) != (DX8BlockManager *)0x0) {
        DX8BlockManager::validate(*(DX8BlockManager **)(this + 0xf0),param_2);
      }
    }
    DAT_009af239 = '\0';
  }
  return 1;
}


