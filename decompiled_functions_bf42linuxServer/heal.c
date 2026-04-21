// Original: heal
// Cleaned: heal
// Address: 0x08179810


/* dice::ref2::world::Armor::heal(float) */

void __regparm1 dice::ref2::world::Armor::heal(float param_1)

{
  float fVar1;
  int iVar2;
  Armor *in_stack_00000004;
  float in_stack_00000008;
  
  if (((in_stack_00000004[0x12a] != (Armor)0x0) || (in_stack_00000004[0x110] != (Armor)0x1)) &&
     (iVar2 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,param_1,param_1), iVar2 != 0
     )) {
    fVar1 = in_stack_00000008 + *(float *)(in_stack_00000004 + 0x38);
    if (*(float *)(in_stack_00000004 + 0x3c) < fVar1) {
      fVar1 = *(float *)(in_stack_00000004 + 0x3c);
    }
    status(in_stack_00000004,fVar1);
    *(float *)(in_stack_00000004 + 0x38) = fVar1;
  }
  return;
}

