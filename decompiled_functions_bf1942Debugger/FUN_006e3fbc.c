/*
 * Program: BF1942_r.exe
 * Function: FUN_006e3fbc
 * Entry: 006e3fbc
 * Naming: address-based
 */


bool FUN_006e3fbc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  bool bVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [20];
  int local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"listener != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\IoFile\\FileChangeManager.cpp");
    FUN_006018db(3,local_58,0x1f,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (*(char *)(in_ECX + 0x44) == '\0') {
    bVar5 = false;
  }
  else {
    if (*(char *)(in_ECX + 0xc) == '\0') {
      *(undefined1 *)(in_ECX + 0xc) = 1;
    }
    uVar7 = 0x2f;
    FUN_00601f37(0x2f);
    FUN_00602105(uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (local_28 != 0) {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr(local_3c,(uint)local_20,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_3c,pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    cVar1 = FUN_006e39a7(local_3c);
    bVar5 = cVar1 != '\0';
    if (bVar5) {
      iVar3 = FUN_006e3f30(local_3c);
      iVar4 = FUN_006e224b();
      FUN_006e3a0f(iVar4 + 1);
      iVar3 = *(int *)(iVar3 + 8);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601ede();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar3 + -0x2c),pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      *(undefined4 *)(iVar3 + -0x10) = param_3;
      uVar6 = FUN_006e2694(param_2);
      *(undefined8 *)(iVar3 + -8) = uVar6;
      *(undefined4 **)(iVar3 + -0x30) = param_1;
      (**(code **)*param_1)();
      *(undefined1 *)(in_ECX + 0x2c) = 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return bVar5;
}


