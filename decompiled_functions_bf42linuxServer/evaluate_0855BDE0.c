// Original: evaluate
// Cleaned: evaluate
// Address: 0x0855BDE0


/* dice::bf::ai::BAPConSharedCondition::evaluate(dice::bf::ai::Bot*) */

undefined1 __regparm2 dice::bf::ai::BAPConSharedCondition::evaluate(Bot *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int in_stack_00000004;
  
  if (*(undefined4 **)(in_stack_00000004 + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined1 **)(in_stack_00000004 + 8);
    uVar2 = (**(code **)**(undefined4 **)(in_stack_00000004 + 0xc))
                      (*(undefined4 *)(in_stack_00000004 + 0xc));
    *puVar1 = uVar2;
  }
  return **(undefined1 **)(in_stack_00000004 + 8);
}

