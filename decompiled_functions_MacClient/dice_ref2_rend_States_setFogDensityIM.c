/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setFogDensityIM
 * Entry: 00844cf8
 * Naming: semantic
 */


/* dice::ref2::rend::States::setFogDensityIM(float) */

undefined8 dice::ref2::rend::States::setFogDensityIM(float param_1)

{
  float fStack00000018;
  
  DAT_009b1d84 = param_1;
  fStack00000018 = param_1;
  (**(code **)(*m_device + 200))(m_device,0x26,param_1);
  return 1;
}


