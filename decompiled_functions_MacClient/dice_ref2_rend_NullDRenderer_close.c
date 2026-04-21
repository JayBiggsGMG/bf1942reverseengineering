/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::close
 * Entry: 002454a4
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::close() */

bool __thiscall dice::ref2::rend::NullDRenderer::close(NullDRenderer *this)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  
  if (*(void **)(this + 0x88) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x88));
    *(undefined4 *)(this + 0x88) = 0;
  }
  cVar1 = releaseTranslucentSorter(this);
  cVar2 = releaseShaderManager(this);
  cVar3 = releaseBlockManager(this);
  cVar4 = releaseDepthBuffer(this);
  cVar5 = releaseTextureManager(this);
  cVar6 = releaseBackBuffer(this);
  cVar7 = release3DDevice(this);
  if (*(int *)(this + 0x78) != 0) {
    *(undefined4 *)(this + 0x78) = 0;
  }
  return cVar7 != '\0' &&
         (cVar6 != '\0' &&
         (cVar5 != '\0' && (cVar4 != '\0' && (cVar3 != '\0' && (cVar2 != '\0' && cVar1 != '\0')))));
}


