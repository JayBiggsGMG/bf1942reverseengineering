/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::close
 * Entry: 00236bdc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::close() */

bool __thiscall dice::ref2::rend::PCDX8Renderer::close(PCDX8Renderer *this)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  
  if (*(void **)(this + 0xa4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xa4));
    *(undefined4 *)(this + 0xa4) = 0;
  }
  States::applyStack();
  cVar1 = releaseTranslucentSorter(this);
  cVar2 = releaseShaderManager(this);
  cVar3 = releaseBlockManager(this);
  cVar4 = releaseDepthBuffer(this);
  cVar5 = releaseTextureManager(this);
  cVar6 = releaseBackBuffer(this);
  cVar7 = release3DDevice(this);
  if (*(int **)(this + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x8c) + 8))();
    *(undefined4 *)(this + 0x8c) = 0;
  }
  return cVar7 != '\0' &&
         (cVar6 != '\0' &&
         (cVar5 != '\0' && (cVar4 != '\0' && (cVar3 != '\0' && (cVar2 != '\0' && cVar1 != '\0')))));
}


