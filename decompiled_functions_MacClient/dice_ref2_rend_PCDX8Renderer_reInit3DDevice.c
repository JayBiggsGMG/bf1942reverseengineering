/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::reInit3DDevice
 * Entry: 002385d8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::reInit3DDevice() */

undefined8 __thiscall dice::ref2::rend::PCDX8Renderer::reInit3DDevice(PCDX8Renderer *this)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(this + 0x34);
  if (DAT_009af23a == '\0') {
    if ((*(int *)(bf::setup + 0x21c) != 0) &&
       (*(char *)(*(int *)(bf::setup + 0x21c) + 0xe9) != '\0')) {
      return 0;
    }
  }
  else if (*(RenderSetup **)(bf::setup + 0x21c) != (RenderSetup *)0x0) {
    bf::RenderSetup::setPauseRenderering(*(RenderSetup **)(bf::setup + 0x21c),1);
  }
  *(undefined4 *)(this + 0x34) = 1;
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 0x50))(this);
  }
  this[0xb0] = (PCDX8Renderer)0x0;
  if (*(int *)(this + 0x90) == 0) {
    uVar2 = 0;
  }
  else {
    bf::RenderSetup::setPauseRenderering(*(RenderSetup **)(bf::setup + 0x21c),1);
    (**(code **)(*(int *)this + 0x1c0))(this,0);
    if (DAT_009af23a != '\0') {
      (**(code **)(*(int *)this + 0x1c0))(this,1);
      if (*(RenderSetup **)(bf::setup + 0x21c) != (RenderSetup *)0x0) {
        bf::RenderSetup::setPauseRenderering(*(RenderSetup **)(bf::setup + 0x21c),0);
      }
    }
    if (DAT_009af23a == '\0') {
      *(undefined4 *)(this + 0x34) = 0;
    }
    else {
      if (iVar1 != 0) {
        (**(code **)(*(int *)this + 0x4c))(this);
      }
      *(int *)(this + 0x34) = iVar1;
    }
    DAT_009af23a = '\0';
    uVar2 = 1;
  }
  return uVar2;
}


