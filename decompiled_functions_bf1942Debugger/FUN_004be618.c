/*
 * Program: BF1942_r.exe
 * Function: FUN_004be618
 * Entry: 004be618
 * Naming: address-based
 */


void FUN_004be618(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [20];
  undefined4 uStack_58;
  undefined4 *puStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  if (*(int *)(in_ECX + 0x60) != 0) {
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 param_2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c,param_1)
    ;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_004bde01(local_44);
    puStack_54 = (undefined4 *)0x4be64e;
    FUN_004bdb9e();
    pbStack_50 = local_24;
    puStack_54 = &param_2;
    uStack_58 = 0x4be65e;
    piVar2 = (int *)FUN_004be199();
    iVar1 = *piVar2;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x4be669;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x4be672;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    if (iVar1 != *(int *)(in_ECX + 0x50)) {
      pbStack_50 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )(in_ECX + 0x5c);
      puStack_54 = (undefined4 *)0x1;
      uStack_58 = 0x4be685;
      (**(code **)(in_ECX + 0x60))();
    }
  }
  return;
}


