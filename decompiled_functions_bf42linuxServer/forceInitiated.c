// Original: forceInitiated
// Cleaned: forceInitiated
// Address: 0x0858D0D0


/* dice::bf::ai::BBPPattern::forceInitiated(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBPPattern::forceInitiated(BBPPattern *this,Bot *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined1 *)(iVar1 + *(int *)(this + 4)) = 1;
  return;
}

