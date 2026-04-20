/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setMaterialIM
 * Entry: 008451c4
 * Naming: semantic
 */


/* dice::ref2::rend::States::setMaterialIM(dice::ref2::rend::LightingMaterial const&) */

undefined8 dice::ref2::rend::States::setMaterialIM(LightingMaterial *param_1)

{
  (**(code **)(*m_device + 0xa8))(m_device,param_1);
  return 1;
}


