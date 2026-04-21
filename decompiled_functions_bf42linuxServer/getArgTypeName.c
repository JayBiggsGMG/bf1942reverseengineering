// Original: getArgTypeName
// Cleaned: getArgTypeName
// Address: 0x08354A60


/* dice::ref2::console::ObjectWrapper::getArgTypeName(int) const */

void __regparm1 dice::ref2::console::ObjectWrapper::getArgTypeName(int param_1)

{
  int in_stack_00000004;
  int in_stack_00000008;
  
  if (in_stack_00000008 == 0) {
    (**(code **)(**(int **)(in_stack_00000004 + 0x10) + 0x1c))(*(int **)(in_stack_00000004 + 0x10));
  }
  else {
    (**(code **)(**(int **)(in_stack_00000004 + 0x10) + 0x20))
              (*(undefined4 *)(in_stack_00000004 + 0x10),in_stack_00000008 + -1,param_1,param_1,
               param_1);
  }
  return;
}

