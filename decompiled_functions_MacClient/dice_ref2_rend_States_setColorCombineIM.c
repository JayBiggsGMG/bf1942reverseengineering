/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setColorCombineIM
 * Entry: 008353c4
 * Naming: semantic
 */


/* dice::ref2::rend::States::setColorCombineIM(unsigned int,
   dice::ref2::rend::TextureCombineOperation, unsigned int, unsigned int) */

undefined8
dice::ref2::rend::States::setColorCombineIM
          (int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  
  (&DAT_009b1dcc)[param_1] = (int)param_2;
  piVar1 = m_device;
  (&DAT_009b1ddc)[param_1] = (int)param_3;
  (&DAT_009b1dec)[param_1] = (int)param_4;
  (**(code **)(*piVar1 + 0xfc))(piVar1,param_1,1,param_2);
  (**(code **)(*m_device + 0xfc))(m_device,param_1,2,param_3);
  (**(code **)(*m_device + 0xfc))(m_device,param_1,3,param_4);
  return 1;
}


