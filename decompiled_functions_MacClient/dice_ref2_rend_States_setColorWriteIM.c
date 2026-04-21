/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setColorWriteIM
 * Entry: 00844500
 * Naming: semantic
 */


/* dice::ref2::rend::States::setColorWriteIM(unsigned long) */

undefined8 dice::ref2::rend::States::setColorWriteIM(ulong param_1)

{
  DAT_009b1fcc = param_1;
  (**(code **)(*m_device + 200))(m_device,0xa8,param_1);
  return 1;
}


