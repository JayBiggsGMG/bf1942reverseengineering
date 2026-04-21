/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::XRenderStats::getAllocSizeFrameBuffers
 * Entry: 00235d24
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::XRenderStats::getAllocSizeFrameBuffers() */

longlong dice::ref2::rend::PCDX8Renderer::XRenderStats::getAllocSizeFrameBuffers(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)(**(code **)(*renderer + 0x30))();
  iVar1 = *piVar4;
  iVar2 = piVar4[1];
  iVar3 = piVar4[2];
  iVar5 = (**(code **)(*renderer + 0x17c))();
  return (longlong)(iVar5 + 1) * (longlong)(int)((uint)(iVar3 * iVar1 * iVar2) >> 3);
}


