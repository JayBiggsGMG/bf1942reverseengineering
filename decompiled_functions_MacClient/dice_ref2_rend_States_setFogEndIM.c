/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setFogEndIM
 * Entry: 00263f30
 * Naming: semantic
 */


/* dice::ref2::rend::States::setFogEndIM(float) */

undefined8 dice::ref2::rend::States::setFogEndIM(float param_1)

{
  float fStack00000018;
  
  DAT_009aeebc = param_1;
  DAT_009b1d80 = param_1;
  fStack00000018 = param_1;
  (**(code **)(*m_device + 200))(m_device,0x25,param_1);
  return 1;
}


