// Original: reset
// Cleaned: reset
// Address: 0x08579650


/* dice::bf::ai::BBIdle::reset(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBIdle::reset(BBIdle *this,Bot *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0x14) + iVar1 * 4) = 0x3f800000;
  return;
}

