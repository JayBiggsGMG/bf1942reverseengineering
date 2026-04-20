// Original: playEffect
// Cleaned: playEffect
// Address: 0x085ECFA0


/* dice::bf::ai::BFEnvironment::playEffect(dice::ref2::Pos3, int, int) const */

void __regparm3
dice::bf::ai::BFEnvironment::playEffect(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  (**(code **)(*IAIMain::instance + 0x50))
            (IAIMain::instance,&stack0x00000008,in_stack_00000014,in_stack_00000018,param_3,param_3)
  ;
  return;
}

