// Function: FUN_004f5a20
// Address: 004f5a20


void __thiscall FUN_004f5a20(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00612460();
  if (iVar1 != 0) {
    FUN_00613480(param_3);
    iVar1 = FUN_00613c10(1);
    if ((((param_2 == 1) && (iVar1 < 0)) && (*(int *)(param_1 + 1000) != -1)) &&
       ((piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(*(int *)(param_1 + 1000)),
        piVar2 != (int *)0x0 &&
        (piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcc60), piVar2 != (int *)0x0)))) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffdc,"StopDummyState");
      iVar1 = FUN_00613870(&stack0xffffffdc,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffdc);
      if (-1 < iVar1) {
        (**(code **)(*piVar2 + 0x14))(iVar1);
      }
    }
  }
  return;
}


