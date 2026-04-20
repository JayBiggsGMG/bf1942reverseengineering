// Original: execute
// Cleaned: execute
// Address: 0x085544E0


/* dice::bf::ai::BAPCombinerSerial::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPCombinerSerial::execute
          (BAPCombinerSerial *this,Bot *param_1,bool *param_2,bool *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x18) == *(int *)(this + 0x14)) {
    *param_2 = true;
    *param_3 = true;
    uVar1 = **(undefined4 **)(this + 0x14);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x18) + 8);
    piVar2 = (int *)BotMain::getPlanInterpreter((BotMain *)param_1);
    (**(code **)(*piVar2 + 8))(piVar2,uVar1,param_1,param_2,param_3);
    if (this[0x1c] == (BAPCombinerSerial)0x0) {
      *(undefined4 *)(this + 0x18) = **(undefined4 **)(this + 0x18);
      if ((*param_3 == false) && (*(int *)(this + 0x18) != *(int *)(this + 0x14))) {
        return 1;
      }
    }
    else {
      if (*param_3 == false) {
        return 1;
      }
      *(undefined4 *)(this + 0x18) = **(undefined4 **)(this + 0x18);
      if (*(int *)(this + 0x18) != *(int *)(this + 0x14)) {
        *param_3 = false;
        return 1;
      }
    }
    *param_3 = true;
    uVar1 = **(undefined4 **)(this + 0x14);
  }
  *(undefined4 *)(this + 0x18) = uVar1;
  return 1;
}

