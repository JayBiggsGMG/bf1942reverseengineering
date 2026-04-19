// Function: FUN_0057cc00
// Address: 0057cc00


void __fastcall FUN_0057cc00(int param_1)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    pcVar3 = "";
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(**(int **)(param_1 + 0x4c) + 0x4c))();
    bVar1 = std::operator!=(pbVar2,pcVar3);
    if (bVar1) {
      FUN_00563bd0();
      return;
    }
  }
  return;
}


