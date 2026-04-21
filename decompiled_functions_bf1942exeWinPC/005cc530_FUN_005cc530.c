// Function: FUN_005cc530
// Address: 005cc530


void FUN_005cc530(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x61);
  while (cVar1 == '\0') {
    FUN_005cc530(param_1[2]);
    piVar2 = (int *)*param_1;
    if ((int *)param_1[0x10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x10] + 4))();
    }
    if ((int *)param_1[0xd] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xd] + 4))();
    }
    if ((int *)param_1[0xb] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xb] + 4))();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 4));
    FUN_0045bb60(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x61);
  }
  return;
}


