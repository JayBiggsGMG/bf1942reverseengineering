/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::draw
 * Entry: 002348c8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00234974) */
/* WARNING: Removing unreachable block (ram,0x00234990) */
/* WARNING: Removing unreachable block (ram,0x0023499c) */
/* WARNING: Removing unreachable block (ram,0x002349b8) */
/* WARNING: Removing unreachable block (ram,0x002349d4) */
/* dice::ref2::rend::PCDX8Renderer::draw(dice::ref2::rend::BlockPrimitive, unsigned int, unsigned
   long, void const*) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::draw
          (PCDX8Renderer *this,int param_2,undefined8 param_3,uint param_4,undefined8 param_5)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x34) != 0) {
    States::applyStack();
    if (param_4 != DAT_009146d8) {
      DX8BlockManager::getNativeVertexInfoFromEngineFormat
                (*(DX8BlockManager **)(this + 0xf0),param_4,(NATIVEVERTEXINFO *)&DAT_009af208);
      DAT_009146d8 = param_4;
    }
    uVar1 = DAT_009af208;
    if (DAT_009b1fbc == 0) {
      States::m_activeVertexShaderHandle = DAT_009af208;
      if (States::m_usingSoftwareVertexProcessing != '\0') {
        piVar2 = (int *)(**(code **)(*renderer + 8))(renderer,1100000);
        (**(code **)(*piVar2 + 0x1f0))(piVar2,0);
        States::m_usingSoftwareVertexProcessing = '\0';
      }
      (**(code **)(*States::m_device + 0x130))(States::m_device,uVar1);
    }
    (**(code **)(**(int **)(this + 0x90) + 0x120))
              (*(int **)(this + 0x90),*(undefined4 *)(&m_primitiveConvert + param_2 * 4),param_3,
               param_5,DAT_009af20c);
  }
  return;
}


