/*
 * Program: BF1942_r.exe
 * Function: FUN_006b76eb
 * Entry: 006b76eb
 * Naming: address-based
 */


void FUN_006b76eb(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(in_ECX + 0x38) == '\0') {
    FUN_006b756d();
  }
  if (*(int **)(in_ECX + 0x5c0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x5c0) + 4))();
  }
  (**(code **)(*DAT_00c549c8 + 0x4c))(0);
  iVar1 = *DAT_00c549c8;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_3c,"texture/");
  uVar3 = std::operator+(local_20,pbVar2);
  uVar3 = (**(code **)(iVar1 + 0x10))(uVar3);
  *(undefined4 *)(in_ECX + 0x5c0) = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  (**(code **)(*DAT_00c549c8 + 0x4c))(0xffffffff);
  if (*(int **)(in_ECX + 0x5c0) != (int *)0x0) {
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
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x58c),param_1);
  }
  return;
}


