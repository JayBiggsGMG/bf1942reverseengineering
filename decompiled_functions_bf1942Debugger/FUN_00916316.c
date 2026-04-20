/*
 * Program: BF1942_r.exe
 * Function: FUN_00916316
 * Entry: 00916316
 * Naming: address-based
 */


undefined4
FUN_00916316(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  int *in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar1 = std::operator==(param_1,"");
  if (bVar1) {
    return 0;
  }
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 0x17),param_1);
  if (((bVar1) && ((char)in_ECX[10] == param_2)) && (*(char *)((int)in_ECX + 0x79) == param_3)) {
    return 1;
  }
  if (in_ECX[0x16] != 0) {
    return 0;
  }
  *(char *)(in_ECX + 10) = param_2;
  *(char *)((int)in_ECX + 0x79) = param_3;
  if (param_2 == '\0') {
    piVar4 = (int *)FUN_0096f6c8();
    in_ECX[0x16] = (int)piVar4;
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    cVar2 = (**(code **)(*piVar4 + 4))(param_1);
    piVar4 = (int *)in_ECX[0x16];
    if (cVar2 != '\0') {
      uVar3 = (**(code **)(*piVar4 + 0x5c))();
      *(undefined1 *)(in_ECX + 0xc) = uVar3;
      goto LAB_00916428;
    }
  }
  else {
    piVar4 = (int *)FUN_0096f6e1();
    in_ECX[0x16] = (int)piVar4;
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    cVar2 = (**(code **)(*piVar4 + 4))(param_1);
    if (cVar2 != '\0') {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      (**(code **)(*in_ECX + 0x24))(&local_10);
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      (**(code **)(*in_ECX + 0x2c))(&local_10);
      (**(code **)(*in_ECX + 0x30))(0x3f800000);
      (**(code **)(*in_ECX + 0x38))(0x4e6e6b28);
LAB_00916428:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x17),param_1);
      return 1;
    }
    piVar4 = (int *)in_ECX[0x16];
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)(1);
  }
  in_ECX[0x16] = 0;
  return 0;
}


