/*
 * Program: BF1942_r.exe
 * Function: FUN_006ee1fb
 * Entry: 006ee1fb
 * Naming: address-based
 */


undefined4
FUN_006ee1fb(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,char param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined1 local_f4 [4];
  uint local_f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x14),param_1);
  FUN_00602001();
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (in_ECX + 0x30);
  FUN_00601fb0();
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601f37(0x2f);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_58,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (this,"Archives/",0);
  if (uVar3 != *(uint *)npos_exref) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              (this,0,uVar3 + 9);
  }
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (this,"_",*(uint *)npos_exref);
  if (uVar3 != *(uint *)npos_exref) {
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](this,uVar3 + 1);
    iVar5 = isdigit((int)*pcVar4);
    if (iVar5 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
                (this,uVar3);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (this,"/");
  FUN_006cdaca(param_2);
  if (*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xc))();
  }
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(char *)(in_ECX + 0x6d) = param_3;
  cVar1 = FUN_006e9fc5();
  if (cVar1 == '\0') {
LAB_006ee320:
    uVar6 = 0;
  }
  else {
    if (*(char *)(in_ECX + 0x6d) == '\0') {
      cVar1 = FUN_006ed0f9();
      if (cVar1 == '\0') goto LAB_006ee320;
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(0,0);
    (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_f4,0x9c);
    uVar6 = 1;
    *(uint *)(in_ECX + 0x70) = ~-(uint)(param_3 != '\0') & local_f0;
  }
  return uVar6;
}


