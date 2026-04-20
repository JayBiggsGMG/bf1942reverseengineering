/*
 * Program: BF1942_r.exe
 * Function: FUN_007a5eb3
 * Entry: 007a5eb3
 * Naming: address-based
 */


undefined1 FUN_007a5eb3(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = FUN_007a5b31(param_2);
  FUN_007a54b2(local_3c,param_1);
  if (iVar1 != 0) {
    if (*(undefined4 **)(iVar1 + 0x78) == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)**(undefined4 **)(iVar1 + 0x78);
    }
    for (; puVar4 != *(undefined4 **)(iVar1 + 0x78); puVar4 = (undefined4 *)*puVar4) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(puVar4 + 2));
      iVar2 = FUN_00601cf4();
      if (iVar2 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        uVar3 = 1;
        goto LAB_007a5f17;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  uVar3 = 0;
LAB_007a5f17:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return uVar3;
}


