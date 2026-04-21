/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::drawBlock
 * Entry: 00234ab8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00234bbc) */
/* WARNING: Removing unreachable block (ram,0x00234bd8) */
/* WARNING: Removing unreachable block (ram,0x00234be4) */
/* WARNING: Removing unreachable block (ram,0x00234c00) */
/* WARNING: Removing unreachable block (ram,0x00234c1c) */
/* dice::ref2::rend::PCDX8Renderer::drawBlock(dice::ref2::rend::BlockPrimitive, unsigned int,
   unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::drawBlock
          (PCDX8Renderer *this,int param_2,longlong param_3,ulonglong param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x34) != 0) {
    States::applyStack();
    if ((param_4 & 0xffffffff) == 0) {
      if (param_2 == 3) {
        param_4 = (ulonglong)*(uint *)(*(int *)(this + 0x48) + 0x14) - 1;
      }
      else if (param_2 < 3) {
        if (param_2 == 1) {
          param_4 = (ulonglong)*(uint *)(*(int *)(this + 0x48) + 0x14);
        }
        else if (0 < param_2) {
          param_4 = (ulonglong)(*(uint *)(*(int *)(this + 0x48) + 0x14) >> 1);
        }
      }
      else if (param_2 < 7) {
        if (param_2 < 5) {
          param_4 = (ulonglong)*(uint *)(*(int *)(this + 0x48) + 0x14) / 3;
        }
        else {
          param_4 = (ulonglong)*(uint *)(*(int *)(this + 0x48) + 0x14) - 2;
        }
      }
    }
    if (DAT_009b1fbc == 0) {
      uVar1 = *(undefined4 *)(*(int *)(this + 0x48) + 0x2c);
      States::m_activeVertexShaderHandle = uVar1;
      if (States::m_usingSoftwareVertexProcessing != '\0') {
        piVar2 = (int *)(**(code **)(*renderer + 8))(renderer,1100000);
        (**(code **)(*piVar2 + 0x1f0))(piVar2,0);
        States::m_usingSoftwareVertexProcessing = '\0';
      }
      (**(code **)(*States::m_device + 0x130))(States::m_device,uVar1);
    }
    (**(code **)(**(int **)(this + 0x90) + 0x118))
              (*(int **)(this + 0x90),*(undefined4 *)(&m_primitiveConvert + param_2 * 4),
               (ulonglong)*(uint *)(*(int *)(this + 0x48) + 4) + param_3,param_4);
  }
  return;
}


