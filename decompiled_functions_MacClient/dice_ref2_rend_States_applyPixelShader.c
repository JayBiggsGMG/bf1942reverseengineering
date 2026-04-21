/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::applyPixelShader
 * Entry: 002641b8
 * Naming: semantic
 */


/* dice::ref2::rend::States::applyPixelShader() */

void dice::ref2::rend::States::applyPixelShader(void)

{
  (**(code **)(*m_device + 0x160))(m_device,m_activePixelShaderHandle);
  m_pixelShaderChanged = 0;
  return;
}


