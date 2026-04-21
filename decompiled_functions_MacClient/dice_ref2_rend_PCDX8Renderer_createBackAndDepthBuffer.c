/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createBackAndDepthBuffer
 * Entry: 002383f0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createBackAndDepthBuffer() */

undefined8 __thiscall dice::ref2::rend::PCDX8Renderer::createBackAndDepthBuffer(PCDX8Renderer *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined4 local_20 [8];
  
  (**(code **)(**(int **)(this + 0x90) + 0x40))(*(int **)(this + 0x90),0,0,(longlong)(int)this + 8);
  local_20[0] = 0;
  (**(code **)(**(int **)(this + 0x90) + 0x84))(*(int **)(this + 0x90),local_20);
  if (*(int *)(this + 0x94) != 0) {
    releaseDepthBuffer(this);
  }
  uVar1 = PCDX8TextureManager::getEngineFormatFromNativeFormat
                    (*(PCDX8TextureManager **)(this + 0xf8),*(uint *)(this + 0xdc));
  uVar2 = PCDX8TextureManager::getEngineMultiSampleMode
                    (*(PCDX8TextureManager **)(this + 0xf8),*(uint *)(this + 200));
  piVar3 = (int *)PCDX8TextureManager::createTextureDepth2D
                            (*(PCDX8TextureManager **)(this + 0xf8),*(undefined4 *)(this + 0xb8),
                             *(undefined4 *)(this + 0xbc),uVar1,uVar2,0,0);
  *(int **)(this + 0x94) = piVar3;
  *(int **)(this + 0x2c) = piVar3;
  piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0x10c980);
  (**(code **)(*piVar3 + 0x1c))(piVar3,local_20[0]);
  (**(code **)(*(int *)this + 0x54))(0x3ff0000000000000,(longlong)(int)this,3,0);
  return 1;
}


