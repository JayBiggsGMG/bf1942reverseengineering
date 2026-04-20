/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShader::endPass
 * Entry: 00329004
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShader::endPass(unsigned int) */

void dice::ref2::geom::StandardMeshShader::endPass(uint param_1)

{
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x40) == '\0') {
    if (*(char *)(param_1 + 0x1f) != '\0') {
      DAT_009b1fc8 = 3;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x16,3);
    }
    if (*(char *)(param_1 + 0x21) != '\0') {
      DAT_009b1dfc = 2;
      DAT_009b1e0c = 2;
      DAT_009b1e1c = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,4,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,5,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,6,0);
    }
    if (*(char *)(param_1 + 0x20) != '\0') {
      DAT_009b1ea0 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x18,0);
      DAT_009b1eb0 = 1;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xb,1);
    }
  }
  return;
}


