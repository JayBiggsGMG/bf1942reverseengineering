/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setVertexFogModeIM
 * Entry: 00844d54
 * Naming: semantic
 */


/* dice::ref2::rend::States::setVertexFogModeIM(dice::ref2::rend::FogMode, __bool8) */

undefined8 dice::ref2::rend::States::setVertexFogModeIM(undefined8 param_1,undefined1 param_2)

{
  DAT_009b1d74 = (undefined4)param_1;
  DAT_009b1d78 = param_2;
  (**(code **)(*m_device + 200))(m_device,0x23,0);
  (**(code **)(*m_device + 200))(m_device,0x8c,param_1);
  (**(code **)(*m_device + 200))(m_device,0x30,param_2);
  return 1;
}


