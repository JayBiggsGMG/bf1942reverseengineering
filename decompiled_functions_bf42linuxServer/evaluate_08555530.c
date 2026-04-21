// Original: evaluate
// Cleaned: evaluate
// Address: 0x08555530


/* dice::bf::ai::BAPConGeneric2arg::evaluate(dice::bf::ai::Bot*) */

undefined1 __thiscall
dice::bf::ai::BAPConGeneric2arg::evaluate(BAPConGeneric2arg *this,Bot *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPConGeneric2arg.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x37;
  (**(code **)(this + 0xc))(*(undefined4 *)(this + 8),param_1,uVar2,uVar2);
  uVar1 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_1);
  return uVar1;
}

