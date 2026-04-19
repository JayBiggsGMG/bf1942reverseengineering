// Function: FUN_0072ddb0
// Address: 0072ddb0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0072ddb0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))(param_2);
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (unaff_retaddr,"NoBot");
    return unaff_retaddr;
  }
  (**(code **)(*piVar1 + 0xb0))();
  iVar2 = FUN_00742030();
  (**(code **)(*piVar1 + 0xb0))();
  iVar3 = FUN_00742050();
  if (iVar2 == iVar3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (unaff_retaddr,"NoVehicle");
    return unaff_retaddr;
  }
  (**(code **)(*piVar1 + 0xb0))();
  piVar1 = (int *)FUN_00742050();
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar1 + 0x90))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(unaff_retaddr,pbVar4)
  ;
  return unaff_retaddr;
}


