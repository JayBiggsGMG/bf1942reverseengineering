// Function: FUN_006022b0
// Address: 006022b0


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* __thiscall
FUN_006022b0(int param_1,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_2,undefined4 param_3)

{
  if (*(int **)(param_1 + 0x4a4) == (int *)0x0) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (param_2);
    return param_2;
  }
  (**(code **)(**(int **)(param_1 + 0x4a4) + 0xc))(param_2,param_3);
  return param_2;
}


