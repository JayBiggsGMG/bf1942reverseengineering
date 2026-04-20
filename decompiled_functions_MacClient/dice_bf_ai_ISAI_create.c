/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ISAI::create
 * Entry: 0062aac0
 * Naming: semantic
 */


/* dice::bf::ai::ISAI::create(int, int, int, dice::ref2::Vec2, dice::ref2::Vec2) */

SAI * dice::bf::ai::ISAI::create
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  SAI *pSVar1;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  
  uStack00000024 = param_4;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  uStack00000030 = param_7;
  pSVar1 = operator_new(0x25c);
  if (pSVar1 != (SAI *)0x0) {
    SAI::SAI(pSVar1,param_1,param_2,param_3,uStack00000024,uStack00000028,uStack0000002c,
             uStack00000030);
  }
  return pSVar1;
}


