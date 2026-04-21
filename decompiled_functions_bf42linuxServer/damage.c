// Original: damage
// Cleaned: damage
// Address: 0x081797A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Armor::damage(float) */

void __regparm1 dice::ref2::world::Armor::damage(float param_1)

{
  float fVar1;
  int iVar2;
  Armor *in_stack_00000004;
  float in_stack_00000008;
  
  if (in_stack_00000004[0x110] != (Armor)0x1) {
    iVar2 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,param_1,param_1);
    if (iVar2 != 0) {
      fVar1 = *(float *)(in_stack_00000004 + 0x38) - in_stack_00000008;
      if (fVar1 <= _DAT_08674608) {
        fVar1 = 0.0;
      }
      status(in_stack_00000004,fVar1);
      *(float *)(in_stack_00000004 + 0x38) = fVar1;
    }
  }
  return;
}

