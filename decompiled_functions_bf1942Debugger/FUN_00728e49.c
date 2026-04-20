/*
 * Program: BF1942_r.exe
 * Function: FUN_00728e49
 * Entry: 00728e49
 * Naming: address-based
 */


void FUN_00728e49(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 *local_8;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    local_8 = (undefined4 *)(in_ECX + 0x20);
    *local_8 = *param_1;
    *(undefined4 *)(in_ECX + 0x24) = param_1[1];
    *(undefined4 *)(in_ECX + 0x28) = param_1[2];
    iVar2 = (**(code **)(*piVar1 + 0x40))
                      (piVar1,*local_8,*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28)
                       ,1);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\SfxPc\\Listener3d.cpp");
      iVar2 = FUN_006018db(0,local_40,0x6a,local_24);
      uVar3 = (**(code **)(**(int **)(in_ECX + 4) + 0x40))
                        (*(int **)(in_ECX + 4),*local_8,*(undefined4 *)(in_ECX + 0x24),
                         *(undefined4 *)(in_ECX + 0x28),1);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_5c,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  return;
}


