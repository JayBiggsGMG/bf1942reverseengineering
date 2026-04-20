/*
 * Program: BF1942_r.exe
 * Function: FUN_006b756d
 * Entry: 006b756d
 * Naming: address-based
 */


undefined4 FUN_006b756d(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(char *)(in_ECX + 0x38) == '\0') {
    uVar3 = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x44);
    *(undefined1 *)(in_ECX + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(in_ECX + 0x4c) = uVar3;
    if (DAT_00c549c8 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"rend::textureManager");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\GeomBase\\ParticleSystemTemplate.cpp");
      FUN_006018db(3,local_24,0x76,local_40);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(in_ECX + 0x58c),"");
    if (!bVar1) {
      (**(code **)(*DAT_00c549c8 + 0x4c))(0);
      local_8 = *DAT_00c549c8;
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_24,"texture/");
      uVar3 = std::operator+(local_40,pbVar2);
      uVar3 = (**(code **)(local_8 + 0x10))(uVar3);
      *(undefined4 *)(in_ECX + 0x5c0) = uVar3;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      (**(code **)(*DAT_00c549c8 + 0x4c))(0xffffffff);
      if (*(int **)(in_ECX + 0x5c0) == (int *)0x0) {
        return 0;
      }
      piVar4 = (int *)(**(code **)(**(int **)(in_ECX + 0x5c0) + 8))(0x7a126);
      if (piVar4 == (int *)0x0) {
        if (*(int *)(in_ECX + 0x5ac) == 0) {
          *(undefined1 *)(in_ECX + 0x5a8) = 0;
          *(undefined1 *)(in_ECX + 0x5a9) = 0;
        }
        else {
          *(undefined1 *)(in_ECX + 0x5a8) = 1;
          *(undefined1 *)(in_ECX + 0x5a9) = 1;
        }
      }
      else {
        *(undefined1 *)(in_ECX + 0x5a8) = 1;
        *(undefined1 *)(in_ECX + 0x5a9) = 0;
        uVar3 = (**(code **)(*piVar4 + 0x38))();
        *(undefined4 *)(in_ECX + 0x5ac) = uVar3;
      }
    }
    *(undefined1 *)(in_ECX + 0x38) = 1;
  }
  return 1;
}


