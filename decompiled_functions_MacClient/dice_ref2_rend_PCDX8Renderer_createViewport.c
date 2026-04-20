/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createViewport
 * Entry: 002387f8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createViewport() */

undefined8 __thiscall dice::ref2::rend::PCDX8Renderer::createViewport(PCDX8Renderer *this)

{
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) =
       *(undefined4 *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 0x14);
  *(undefined4 *)(this + 0x80) =
       *(undefined4 *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 0x14 + 4);
  *(float *)(this + 0x84) = 0.0;
  *(float *)(this + 0x88) = 1.0;
  (**(code **)(**(int **)(this + 0x90) + 0xa0))(*(int **)(this + 0x90),(longlong)(int)this + 0x74);
  return 1;
}


