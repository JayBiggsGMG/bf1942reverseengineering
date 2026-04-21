// Function: FUN_0078bef0
// Address: 0078bef0


int __thiscall
FUN_0078bef0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_0045baf0(0x10);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  *(int *)(param_1 + 4) = iVar2;
  *(undefined4 *)(param_1 + 8) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc),param_2);
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0078ffe0(&param_2,0,0);
    return param_1;
  }
  FUN_0078ffe0(&param_2,*puVar1,puVar1);
  return param_1;
}


