// Function: FUN_0049d610
// Address: 0049d610


int __thiscall FUN_0049d610(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_fd;
  int local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)(param_1 + 0x14) = param_3;
  uVar1 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_007bc620(&local_fd,&local_fd);
  FUN_007bc620(&local_fd,&local_fd);
  FUN_0049cdf0(*(undefined4 *)(*(int *)(param_1 + 0x38) + 4));
  *(int *)(*(int *)(param_1 + 0x38) + 4) = *(int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(int *)(*(int *)(param_1 + 0x38) + 8) = *(int *)(param_1 + 0x38);
  FUN_0049ce30(*(undefined4 *)(*(int *)(param_1 + 0x44) + 4));
  *(int *)(*(int *)(param_1 + 0x44) + 4) = *(int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(int *)(*(int *)(param_1 + 0x44) + 8) = *(int *)(param_1 + 0x44);
  iVar2 = FUN_0045baf0(param_3 * 0xd0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (-1 < param_3 + -1) {
    puVar4 = (undefined4 *)(iVar2 + 200);
    local_fc = param_3;
    do {
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar5 = puVar4 + -0x32;
      for (iVar3 = 0x2f; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      puVar4 = puVar4 + 0x34;
      local_fc = local_fc + -1;
    } while (local_fc != 0);
    local_fc = 0;
  }
  *(int *)(param_1 + 0x20) = iVar2;
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar2 = FUN_005821a0(4,local_f8,0,local_dc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Unable to allocate memory to Input");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  }
  return param_1;
}


