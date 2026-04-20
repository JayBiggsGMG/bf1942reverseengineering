/*
 * Program: BF1942_r.exe
 * Function: FUN_00750435
 * Entry: 00750435
 * Naming: address-based
 */


void FUN_00750435(void)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined1 local_ec [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  undefined1 local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar5 = *(undefined4 *)(*(int *)(in_ECX + 0x14) * 0x20 + 0x1c + *(int *)(in_ECX + 8));
  uVar1 = FUN_007502bb(local_3c);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_ac,"Invalid value for \"");
  pcVar3 = (char *)std::operator+(local_74,pbVar2);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_20,pcVar3);
  pcVar3 = (char *)std::operator+(local_58,pbVar2);
  uVar4 = std::operator+(local_90,pcVar3);
  FUN_0074fefa(uVar4,uVar5,uVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_ec,(ThrowInfo *)&DAT_00bf40b4);
}


