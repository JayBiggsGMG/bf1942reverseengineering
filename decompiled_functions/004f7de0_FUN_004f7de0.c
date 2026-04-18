// Function: FUN_004f7de0
// Address: 004f7de0


void __fastcall FUN_004f7de0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x4c) + 0x278);
  iVar1 = 2;
  do {
    FUN_00612840(*puVar2);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (*(int *)(param_1 + 0x5ac) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,"FaceLook");
    FUN_004f7a40(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  return;
}


