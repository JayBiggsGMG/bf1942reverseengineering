// Original: getReserve2dStereoChans
// Cleaned: getReserve2dStereoChans
// Address: 0x080DC470


/* dice::bf::SoundSetup::getReserve2dStereoChans() */

void dice::bf::SoundSetup::getReserve2dStereoChans(void)

{
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  *in_stack_00000004 = *(undefined4 *)(in_stack_00000008 + 0x1c);
  in_stack_00000004[1] = *(undefined4 *)(in_stack_00000008 + 0x20);
  in_stack_00000004[2] = *(undefined4 *)(in_stack_00000008 + 0x24);
  return;
}

