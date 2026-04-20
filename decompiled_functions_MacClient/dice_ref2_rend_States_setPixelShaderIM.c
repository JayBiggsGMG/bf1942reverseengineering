/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setPixelShaderIM
 * Entry: 00264210
 * Naming: semantic
 */


/* dice::ref2::rend::States::setPixelShaderIM(dice::ref2::rend::IPixelShader*) */

bool dice::ref2::rend::States::setPixelShaderIM(IPixelShader *param_1)

{
  int iVar1;
  
  iVar1 = m_activePixelShaderHandle;
  if (param_1 == (IPixelShader *)0x0) {
    m_activePixelShaderHandle = 0;
  }
  else {
    (**(code **)(*(int *)param_1 + 8))(param_1,0x10c930);
    m_activePixelShaderHandle = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  }
  if (m_activePixelShaderHandle != iVar1) {
    m_pixelShaderChanged = 1;
  }
  return m_activePixelShaderHandle != iVar1;
}


