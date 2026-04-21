// Original: towardsDirection
// Cleaned: towardsDirection
// Address: 0x08614FE0


/* dice::bf::ai::BoatControl::towardsDirection(dice::bf::ai::Bot*, dice::bf::ai::Information*,
   dice::ref2::Vec2, dice::bf::ai::BAPAMoveTo*, dice::ref2::io::PlayerInput*, float) */

undefined1 __thiscall
dice::bf::ai::BoatControl::towardsDirection
          (BoatControl *this,Information *param_1,undefined4 param_2,undefined4 param_4,
          BAPAMoveTo *param_5,PlayerInput *param_6,float param_7)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 local_2c;
  undefined4 local_28;
  float local_20;
  float local_1c;
  float local_18 [2];
  
  local_2c = param_2;
  local_28 = param_4;
  cVar1 = CommonControls::actionStatusDecision
                    ((Bot *)this,param_1,(Vec2 *)&local_2c,param_5,&local_20,&local_1c,local_18);
  uVar2 = 0;
  if (cVar1 != '\0') {
    uVar2 = speedControl(param_1,(Vec2 *)&local_2c,local_20,local_1c,param_5,param_7,param_6,
                         local_18[0]);
  }
  return uVar2;
}

