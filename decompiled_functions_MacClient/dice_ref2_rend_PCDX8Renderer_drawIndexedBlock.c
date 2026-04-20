/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::drawIndexedBlock
 * Entry: 00234cfc
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00234e00) */
/* WARNING: Removing unreachable block (ram,0x00234e1c) */
/* WARNING: Removing unreachable block (ram,0x00234e28) */
/* WARNING: Removing unreachable block (ram,0x00234e44) */
/* WARNING: Removing unreachable block (ram,0x00234e60) */
/* dice::ref2::rend::PCDX8Renderer::drawIndexedBlock(dice::ref2::rend::BlockPrimitive, unsigned int,
   unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::drawIndexedBlock
          (PCDX8Renderer *this,int param_2,longlong param_3,ulonglong param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(int *)(this + 0x34) != 0) {
    States::applyStack();
    if ((param_4 & 0xffffffff) == 0) {
      if (param_2 == 3) {
        param_4 = (ulonglong)*(uint *)(*(int *)(this + 0x58) + 0x14) - 1;
      }
      else if (param_2 < 3) {
        if ((param_2 != 1) && (0 < param_2)) {
          param_4 = (ulonglong)(*(uint *)(*(int *)(this + 0x58) + 0x14) >> 1);
        }
      }
      else if (param_2 < 7) {
        if (param_2 < 5) {
          param_4 = (ulonglong)*(uint *)(*(int *)(this + 0x58) + 0x14) / 3;
        }
        else {
          param_4 = (ulonglong)*(uint *)(*(int *)(this + 0x58) + 0x14) - 2;
        }
      }
    }
    uVar1 = *(uint *)(*(int *)(this + 0x58) + 4);
    if (DAT_009b1fbc == 0) {
      uVar2 = *(undefined4 *)(*(int *)(this + 0x48) + 0x2c);
      States::m_activeVertexShaderHandle = uVar2;
      if (States::m_usingSoftwareVertexProcessing != '\0') {
        piVar3 = (int *)(**(code **)(*renderer + 8))(renderer,1100000);
        (**(code **)(*piVar3 + 0x1f0))(piVar3,0);
        States::m_usingSoftwareVertexProcessing = '\0';
      }
      (**(code **)(*States::m_device + 0x130))(States::m_device,uVar2);
    }
    (**(code **)(**(int **)(this + 0x90) + 0x11c))
              (*(int **)(this + 0x90),*(undefined4 *)(&m_primitiveConvert + param_2 * 4),0,
               *(undefined4 *)(*(int *)(this + 0x48) + 0x14),param_3 + (ulonglong)uVar1,param_4);
  }
  return;
}


