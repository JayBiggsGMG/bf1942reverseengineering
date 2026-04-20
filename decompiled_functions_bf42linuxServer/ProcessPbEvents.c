// Original: ProcessPbEvents
// Cleaned: ProcessPbEvents
// Address: 0x080E0BE0


/* stPbSv::ProcessPbEvents(int) */

undefined4 __regparm1 stPbSv::ProcessPbEvents(int param_1)

{
  undefined4 uVar1;
  stPbSv *in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x13c) != 0) {
    if (*(int *)(in_stack_00000004 + 8) == 0) {
      if (*(int *)(in_stack_00000004 + 0x138) != 0) {
        AddPbEvent(in_stack_00000004,0x10,-1,0,"",0);
      }
    }
    else {
      if (*(int *)(in_stack_00000004 + 0x138) == 0) {
        uVar1 = (**(code **)(in_stack_00000004 + 0x150))();
        return uVar1;
      }
      *(undefined4 *)(in_stack_00000004 + 0x150) = 0;
      *(undefined4 *)(in_stack_00000004 + 0x14c) = 0;
      dlclose(*(int *)(in_stack_00000004 + 8));
      *(undefined4 *)(in_stack_00000004 + 8) = 0;
    }
  }
  return 0;
}

