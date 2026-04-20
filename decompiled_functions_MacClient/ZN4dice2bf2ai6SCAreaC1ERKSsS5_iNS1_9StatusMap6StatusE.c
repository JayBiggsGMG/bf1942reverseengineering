/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai6SCAreaC1ERKSsS5_iNS1_9StatusMap6StatusE
 * Entry: 0062916c
 * Naming: semantic
 */


void __ZN4dice2bf2ai6SCAreaC1ERKSsS5_iNS1_9StatusMap6StatusE
               (undefined4 *param_1,undefined8 param_2,string *param_3,undefined4 param_4,
               undefined4 param_5)

{
  dice::bf::ai::StrategyCondition::StrategyCondition((StrategyCondition *)0x0);
  *param_1 = &PTR__SCArea_00942300;
  param_1[0xb] = param_4;
  std::string::string((string *)(param_1 + 0xc),param_3);
  param_1[0xf] = param_5;
  return;
}


