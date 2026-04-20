// Original: create
// Cleaned: create
// Address: 0x08635180


/* dice::bf::ai::ISAI::create(int, int, int, dice::ref2::Vec2, dice::ref2::Vec2) */

SAI * dice::bf::ai::ISAI::create
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  SAI *pSVar1;
  
  pSVar1 = operator_new(0x22c);
  SAI::SAI(pSVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return pSVar1;
}

