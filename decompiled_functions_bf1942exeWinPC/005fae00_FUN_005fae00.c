// Function: FUN_005fae00
// Address: 005fae00


int * FUN_005fae00(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iStack_64;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [20];
  undefined1 auStack_48 [72];
  
  iStack_64 = 0x5fae10;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  if (param_1 == 0) {
    iStack_64 = 0;
    (**(code **)(*DAT_0097d764 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffa0);
    return (int *)0x0;
  }
  iStack_64 = param_1;
  (**(code **)(*DAT_0097d768 + 0x48))();
  iVar1 = (**(code **)(*DAT_0097d768 + 0x44))();
  if (iVar1 == 0) {
    (**(code **)(*DAT_0097d764 + 0x5c))(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &iStack_64);
    return (int *)0x0;
  }
  piVar2 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x2c))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))(param_1);
    FUN_0040f6c0();
    iVar1 = *piVar2;
    uVar3 = FUN_005f9170(auStack_48,piVar2);
    (**(code **)(iVar1 + 0x40))(uVar3);
    (**(code **)(*piVar2 + 0x28))(0x40000,0);
    (**(code **)(*piVar2 + 0x10))();
    if (piVar2[0x13] == 0) goto LAB_005faef4;
  }
  (**(code **)(*DAT_0097d764 + 0x5c))(piVar2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*DAT_0097d768 + 0x48))(piVar2[0x13]);
  }
LAB_005faef4:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffa0);
  return piVar2;
}


