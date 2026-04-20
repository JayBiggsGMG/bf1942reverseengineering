/*
 * Program: BF1942_r.exe
 * Function: FUN_00429e7a
 * Entry: 00429e7a
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00429e7a(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  iVar7 = 0;
  local_8 = thunk_FUN_004732a2();
  puVar5 = *(undefined4 **)(local_8 + 4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)*puVar5;
  }
  if (puVar6 != puVar5) {
    do {
      iVar1 = thunk_FUN_00428eaa();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      if ((uint)puVar6[0x10] < 0x10) {
        puVar5 = puVar6 + 0xb;
      }
      else {
        puVar5 = (undefined4 *)puVar6[0xb];
      }
      if ((uint)puVar6[8] < 0x10) {
        puVar4 = puVar6 + 3;
      }
      else {
        puVar4 = (undefined4 *)puVar6[3];
      }
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_40,"Map:%d \'%s\' Mod:%s GPM:%s",iVar7,puVar4,puVar5,iVar1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_24,pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      pcVar3 = (char *)(*(int *)(in_ECX + 0x138) + iVar7);
      if (*pcVar3 != '\0') {
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_5c," NumVotes:%d",*pcVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(local_24,pbVar2);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_24,"\n");
      puVar6 = (undefined4 *)*puVar6;
      iVar7 = iVar7 + 1;
    } while (puVar6 != *(undefined4 **)(local_8 + 4));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return param_1;
}


