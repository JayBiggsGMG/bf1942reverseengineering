// Function: FUN_007f9870
// Address: 007f9870


void FUN_007f9870(void)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_2c;
  int local_28 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  local_2c = FUN_00672e00(&stack0x00000004);
  if (local_2c != DAT_00a8fb20) {
    bVar2 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0x00000004,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(local_2c + 0xc));
    piVar4 = &local_2c;
    if (!bVar2) goto LAB_007f98b8;
  }
  local_28[0] = DAT_00a8fb20;
  piVar4 = local_28;
LAB_007f98b8:
  if (*piVar4 == DAT_00a8fb20) {
    puVar3 = (undefined4 *)FUN_0045baf0(4);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0x3f800000;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000004);
    local_4 = 0;
    piVar4 = (int *)FUN_00720b80(local_28,local_20);
    iVar1 = *piVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(undefined4 **)(iVar1 + 0x28) = puVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


