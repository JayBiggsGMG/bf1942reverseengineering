/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setDepthBiasIM
 * Entry: 00845630
 * Naming: semantic
 */


/* dice::ref2::rend::States::setDepthBiasIM(unsigned int) */

undefined8 dice::ref2::rend::States::setDepthBiasIM(uint param_1)

{
  DAT_009b1a14 = param_1;
  (**(code **)(*m_device + 200))(m_device,0x2f,param_1);
  return 1;
}


