/*
 * Program: BF1942_r.exe
 * Function: FUN_007b49dd
 * Entry: 007b49dd
 * Naming: address-based
 */


undefined1 FUN_007b49dd(void)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *_Str;
  int iVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar2 = FUN_007b3dad();
  uVar3 = 0;
  if (cVar2 != '\0') {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x68) + 8);
    if (iVar1 == -1) {
      *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
    }
    else {
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_008e531c(local_3c,0xe);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      *(undefined4 *)(in_ECX + 0x48) = 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                (local_20);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr(local_20,(uint)local_3c,0);
      _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar4);
      iVar5 = atoi(_Str);
      *(int *)(in_ECX + 0x4c) = iVar5;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      (**(code **)(**(int **)(in_ECX + 100) + 0x7c))(0xffffffff);
      cVar2 = thunk_FUN_00496dca();
      if (cVar2 == '\0') {
        FUN_007b45c1(iVar1);
      }
      else {
        (**(code **)(**(int **)(in_ECX + 0x68) + 0x7c))(0xffffffff);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    uVar3 = 1;
  }
  return uVar3;
}


