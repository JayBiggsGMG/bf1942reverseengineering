/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BoatControl::towardsDirection
 * Entry: 0062caf0
 * Naming: semantic
 */


/* dice::bf::ai::BoatControl::towardsDirection(dice::bf::ai::Bot*, dice::bf::ai::Information*,
   dice::ref2::Vec2, dice::bf::ai::BAPAMoveTo*, dice::ref2::io::PlayerInput*, float) */

undefined8
dice::bf::ai::BoatControl::towardsDirection
          (double param_1,undefined8 param_2_00,Information *param_2,undefined4 param_4,
          undefined4 param_5,PlayerInput *param_6)

{
  char cVar2;
  undefined8 uVar1;
  BAPAMoveTo *pBVar3;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  float local_30;
  float local_2c;
  float local_28;
  
  pBVar3 = (BAPAMoveTo *)&stack0x00000020;
  uStack00000020 = param_4;
  uStack00000024 = param_5;
  cVar2 = __ZN4dice2bf2ai14CommonControls20actionStatusDecisionEPNS1_3BotEPNS1_11InformationERKNS_4ref24Vec2EPNS1_10BAPAMoveToERfSN_SN_
                    ();
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = speedControl(param_2,(Vec2 *)&stack0x00000020,local_30,local_2c,pBVar3,(float)param_1,
                         param_6,local_28);
  }
  return uVar1;
}


