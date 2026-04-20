// Original: execute
// Cleaned: execute
// Address: 0x083604D0


/* dice::ref2::ConsoleObjectBaseImpl::execute(std::string*, int) */

string * dice::ref2::ConsoleObjectBaseImpl::execute(string *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_stack_0000000c;
  int in_stack_00000010;
  
  *(int *)(param_2 + 0x1c) = in_stack_00000010;
  (**(code **)(*(int *)param_2 + 100))(param_2,1);
  iVar2 = 0;
  if (0 < in_stack_00000010) {
    do {
      iVar1 = *(int *)(param_2 + 0x78 + iVar2 * 4);
      if (iVar1 == 0) {
        *(int *)(param_2 + 0x20 + iVar2 * 4) = in_stack_0000000c + iVar2 * 4;
      }
      else {
        (**(code **)(*(int *)param_2 + 0x54))(param_2,iVar2 + 1,in_stack_0000000c + iVar2 * 4,iVar1)
        ;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < in_stack_00000010);
  }
  (**(code **)(*(int *)param_2 + 0x4c))(param_2);
  (**(code **)(*(int *)param_2 + 0x50))(param_1,param_2);
  return param_1;
}

