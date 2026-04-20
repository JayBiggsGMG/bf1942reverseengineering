/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setMaterialSourceIM
 * Entry: 0084511c
 * Naming: semantic
 */


/* dice::ref2::rend::States::setMaterialSourceIM(dice::ref2::rend::MaterialComponent,
   dice::ref2::rend::MaterialSource) */

undefined8 dice::ref2::rend::States::setMaterialSourceIM(longlong param_1,undefined4 param_2)

{
  DAT_009b1a7c = (undefined4)param_1;
  DAT_009b1a80 = param_2;
  (**(code **)(*m_device + 200))(m_device,param_1 + 0x91);
  return 1;
}


