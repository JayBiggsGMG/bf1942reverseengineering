/*
 * Program: BF1942_r.exe
 * Function: FUN_0063ee56
 * Entry: 0063ee56
 * Naming: address-based
 */


void FUN_0063ee56(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  undefined4 *local_8;
  
  piVar2 = DAT_00c6b264;
  (&DAT_00c6b235)[in_ECX] = 0;
  local_8 = in_EDX;
  iVar3 = (**(code **)(*piVar2 + 0x94))(piVar2,in_ECX + 0x10);
  if (iVar3 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_c = FUN_006018db(0,local_28,0x4c7,local_44);
    uVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,in_ECX + 0x10,local_8);
    uVar4 = FUN_004b299a(uVar4);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,uVar4);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  uVar1 = in_ECX + 0x65;
  if (0x7f < uVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"state < NumStates");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar3 = FUN_006018db(3,local_44,0x5dc,local_28);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Setting invalid state ");
    FUN_0069ea0b();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  if (*(char *)(DAT_00c6b25c + uVar1) == '\0') {
    *(uint *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = uVar1;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + uVar1) = 1;
  }
  puVar6 = (undefined4 *)(in_ECX * 0x40 + 0x814 + DAT_00c6b25c);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *local_8;
    local_8 = local_8 + 1;
    puVar6 = puVar6 + 1;
  }
  return;
}


