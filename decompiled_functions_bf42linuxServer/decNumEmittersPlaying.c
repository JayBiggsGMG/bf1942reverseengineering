// Original: decNumEmittersPlaying
// Cleaned: decNumEmittersPlaying
// Address: 0x081E80D0


/* dice::ref2::world::EffectBundle::decNumEmittersPlaying() */

void __regparm1 dice::ref2::world::EffectBundle::decNumEmittersPlaying(void)

{
  int *piVar1;
  int iVar2;
  int *in_stack_00000004;
  
  while( true ) {
    if ((0.0 < (float)in_stack_00000004[0x42]) ||
       (0.0 <= *(float *)(in_stack_00000004[0x13] + 0x150))) {
      return;
    }
    iVar2 = in_stack_00000004[0x41] + -1;
    in_stack_00000004[0x41] = iVar2;
    if (iVar2 < 1) {
      in_stack_00000004[0x41] = 0;
      (**(code **)(*in_stack_00000004 + 0x2c))(in_stack_00000004,1,0,iVar2);
    }
    if (in_stack_00000004[0x14] == 0) break;
    piVar1 = *(int **)(in_stack_00000004[0x14] + 0x4c);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
    if (iVar2 != CID_EffectBundleTemplate) {
      return;
    }
    in_stack_00000004 = (int *)in_stack_00000004[0x14];
  }
  return;
}

