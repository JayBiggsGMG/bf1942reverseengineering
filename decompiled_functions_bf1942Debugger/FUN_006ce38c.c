/*
 * Program: BF1942_r.exe
 * Function: FUN_006ce38c
 * Entry: 006ce38c
 * Naming: address-based
 */


undefined1
FUN_006ce38c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  undefined1 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_58,"Engine\\IoFile\\FileManager.cpp");
  iVar2 = FUN_006018db(4,local_58,0x297,local_3c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "DO NOT USE findMergeDir, use findArchive() instead!");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
  FUN_00602001();
  piVar3 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x2c) != (undefined4 *)0x0) {
    piVar3 = (int *)**(undefined4 **)(in_ECX + 0x2c);
  }
  if (piVar3 != *(int **)(in_ECX + 0x2c)) {
    do {
      if (piVar3[7] == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_2,local_20);
LAB_006ce465:
        *param_3 = (int)(piVar3 + 2);
        uVar5 = 1;
        goto LAB_006ce446;
      }
      cVar1 = FUN_00601d6a(piVar3[7]);
      if (cVar1 != '\0') {
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 substr(local_20,(uint)local_3c,piVar3[7]);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_2,pbVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        goto LAB_006ce465;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(in_ECX + 0x2c));
  }
  uVar5 = 0;
LAB_006ce446:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar5;
}


