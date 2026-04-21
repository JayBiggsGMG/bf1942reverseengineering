/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::playEffect
 * Entry: 00674544
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::playEffect(dice::ref2::Pos3, int, int) const */

void dice::bf::ai::BFEnvironment::playEffect
               (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  (**(code **)(*IAIMain::instance + 0x50))(IAIMain::instance,&stack0x0000001c,param_5,param_6);
  return;
}


