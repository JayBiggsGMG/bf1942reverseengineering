// Original: execute
// Cleaned: execute
// Address: 0x085611B0


/* dice::bf::ai::BAPWrapperFinished::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPWrapperFinished::execute
          (BAPWrapperFinished *this,Bot *param_1,bool *param_2,bool *param_3)

{
  int *piVar1;
  
  if (*(int *)(this + 0x14) != 0) {
    piVar1 = (int *)BotMain::getPlanInterpreter((BotMain *)param_1);
    (**(code **)(*piVar1 + 8))(piVar1,*(undefined4 *)(this + 0x14),param_1,param_2,param_3);
  }
  *param_3 = (bool)this[0x18];
  return 1;
}

