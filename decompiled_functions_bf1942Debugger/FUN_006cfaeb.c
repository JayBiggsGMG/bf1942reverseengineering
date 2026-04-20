/*
 * Program: BF1942_r.exe
 * Function: FUN_006cfaeb
 * Entry: 006cfaeb
 * Naming: address-based
 */


undefined1
FUN_006cfaeb(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar5 = 0x2f;
  FUN_00601f37(0x2f);
  FUN_00602105(uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  FUN_006a1852(param_1);
  cVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x2c))(param_1,param_2);
  if (cVar1 == '\0') {
    iVar2 = FUN_006cecb4(local_20);
    if (iVar2 == 0) {
      cVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x2c))(param_1,param_2);
      if (cVar1 != '\0') {
LAB_006cfb7c:
        uVar3 = 1;
        goto LAB_006cfb93;
      }
    }
    else {
      for (puVar4 = *(undefined4 **)(iVar2 + 4); puVar4 != *(undefined4 **)(iVar2 + 8);
          puVar4 = puVar4 + 1) {
        cVar1 = (**(code **)(*(int *)*puVar4 + 0x2c))(param_1,param_2);
        if (cVar1 != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(param_2,param_1);
          goto LAB_006cfb7c;
        }
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
LAB_006cfb93:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar3;
}


