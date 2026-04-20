/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::copyBackBuffer
 * Entry: 0023518c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::copyBackBuffer(int, int, dice::ref2::rend::RECT*, unsigned int)
    */

int * __thiscall
dice::ref2::rend::PCDX8Renderer::copyBackBuffer
          (PCDX8Renderer *this,int param_1,int param_2,RECT *param_3,uint param_4)

{
  undefined8 uVar1;
  char cVar4;
  int *piVar2;
  int *piVar3;
  int *local_30;
  string asStack_2c [44];
  
  local_30 = (int *)0x0;
  uVar1 = PCDX8TextureManager::getEngineFormatFromNativeFormat
                    (*(PCDX8TextureManager **)(this + 0xf8),*(uint *)(this + 0xc0));
  cVar4 = PCDX8TextureManager::checkDeviceFormat
                    (*(PCDX8TextureManager **)(this + 0xf8),uVar1,param_4);
  if (cVar4 == '\0') {
    piVar2 = (int *)0x0;
  }
  else if ((*(int *)(this + 8) == 0) || (*(int *)(this + 0xf8) == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    std::string::string(asStack_2c,"");
    uVar1 = PCDX8TextureManager::getEngineFormatFromNativeFormat
                      (*(PCDX8TextureManager **)(this + 0xf8),*(uint *)(this + 0xc0));
    piVar2 = (int *)(**(code **)(*(int *)this + 0xb4))(this,param_1,param_2,1,uVar1,8,asStack_2c,0);
    std::string::~string(asStack_2c);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x10c908);
      if (piVar3 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0x24))();
        (**(code **)(*piVar3 + 0x3c))(piVar3,0,&local_30);
        if (local_30 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          _D3DXLoadSurfaceFromSurface
                    (local_30,0,0,*(undefined4 *)(this + 8),0,0,0xffffffffffffffff,
                     0xffffffffff000000);
          (**(code **)(*local_30 + 8))();
        }
      }
    }
  }
  return piVar2;
}


