/*
 * Program: BF1942_r.exe
 * Function: FUN_006ce2f2
 * Entry: 006ce2f2
 * Naming: address-based
 */


int FUN_006ce2f2(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [31];
  char local_5;
  
  FUN_00601e9b();
  FUN_00601e31();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  for (puVar2 = *(undefined4 **)(in_ECX + 0x1c); puVar2 != *(undefined4 **)(in_ECX + 0x20);
      puVar2 = puVar2 + 1) {
    piVar1 = (int *)*puVar2;
    uVar5 = 0;
    pbVar4 = local_24;
    (**(code **)(*piVar1 + 0x10))();
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601e31();
    uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            find_first_of(this,pbVar4,uVar5);
    local_5 = uVar5 != 0xffffffff;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    if ((local_5 != '\0') &&
       (iVar3 = (**(code **)(*piVar1 + 0xc))(param_1,*(undefined4 *)(in_ECX + 0x14),param_2),
       iVar3 != 0)) goto LAB_006ce376;
  }
  iVar3 = 0;
LAB_006ce376:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return iVar3;
}


