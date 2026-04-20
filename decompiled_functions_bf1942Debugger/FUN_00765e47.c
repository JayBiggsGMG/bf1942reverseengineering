/*
 * Program: BF1942_r.exe
 * Function: FUN_00765e47
 * Entry: 00765e47
 * Naming: address-based
 */


void FUN_00765e47(undefined4 param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar5;
  int in_ECX;
  undefined4 *puVar6;
  char local_104 [200];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  piVar3 = param_2;
  local_10 = (**(code **)(*param_2 + 0x2c))();
  (**(code **)(*param_2 + 0x28))(0xff0000ff);
  (**(code **)(*DAT_00c549c4 + 0x40))(local_20,local_18,&local_c,local_1c);
  if (*(undefined4 **)(in_ECX + 0x10) == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)**(undefined4 **)(in_ECX + 0x10);
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    param_2 = (int *)0x28;
    uVar4 = 0;
    do {
      if (puVar6 == *(undefined4 **)(in_ECX + 0x10)) break;
      local_8 = uVar4 + 1;
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)puVar6[2] + 0x14))();
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
      sprintf(local_104,"F%d: %s",local_8,pcVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,local_104);
      fVar1 = (float)(int)param_2;
      if ((int)param_2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_14 = local_c + -0x96;
      fVar2 = (float)local_14;
      if (local_14 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      (**(code **)(*piVar3 + 0x10))(fVar2,fVar1,local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      param_2 = (int *)((int)param_2 + 0xc);
      puVar6 = (undefined4 *)*puVar6;
      uVar4 = local_8;
    } while (local_8 < *(uint *)(in_ECX + 0x18));
  }
  (**(code **)(*piVar3 + 0x28))(local_10);
  return;
}


