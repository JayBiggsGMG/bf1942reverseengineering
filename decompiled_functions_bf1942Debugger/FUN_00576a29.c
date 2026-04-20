/*
 * Program: BF1942_r.exe
 * Function: FUN_00576a29
 * Entry: 00576a29
 * Naming: address-based
 */


void FUN_00576a29(int *param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  float10 fVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = param_1;
  if (param_1[0x1c] != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"id == 0")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\WorldObject\\ObjectManager.cpp");
    iVar4 = FUN_006018db(3,local_2c,0x20c,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Try to create a culler object that already is in the culler");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  uVar1 = param_1[1];
  if ((uVar1 & 0x200) == 0) {
    if ((*(char *)(in_ECX + 0xc) != '\0') || ((uVar1 & 8) != 0)) {
      (**(code **)(*param_1 + 0x28))(0x8000000,0);
      piVar5 = *(int **)(in_ECX + 0x18);
      goto LAB_00576b59;
    }
    (**(code **)(*param_1 + 0x28))(0,0x8000000);
    piVar5 = *(int **)(in_ECX + 0x14);
  }
  else {
    if ((*(char *)(in_ECX + 0xc) != '\0') || ((uVar1 & 8) != 0)) {
      (**(code **)(*param_1 + 0x28))(0x8000000,0);
      piVar5 = *(int **)(in_ECX + 8);
      goto LAB_00576b59;
    }
    (**(code **)(*param_1 + 0x28))(0,0x8000000);
    piVar5 = *(int **)(in_ECX + 0x10);
  }
  if (((int *)param_1[0x17] != (int *)0x0) &&
     (piVar6 = (int *)(**(code **)(*(int *)param_1[0x17] + 8))(0xebc881fa), piVar6 != (int *)0x0)) {
    local_10 = 0x3f800000;
    local_c = 0x3f800000;
    local_8 = 0x3f800000;
    (**(code **)(*piVar6 + 0x10))();
    cVar3 = thunk_FUN_0046e1a8(&local_10);
    if (cVar3 == '\0') {
      (**(code **)(*param_1 + 0x28))(0x80000,0);
    }
  }
LAB_00576b59:
  param_1 = piVar5;
  iVar4 = (**(code **)(*piVar2 + 0x3c))();
  local_10 = *(undefined4 *)(iVar4 + 0x30);
  local_c = *(undefined4 *)(iVar4 + 0x34);
  local_8 = *(undefined4 *)(iVar4 + 0x38);
  iVar4 = *param_1;
  fVar7 = (float10)(**(code **)(*piVar2 + 0x44))(piVar2);
  iVar4 = (**(code **)(iVar4 + 0x10))(&local_10,(float)fVar7);
  piVar2[0x1c] = iVar4;
  return;
}


