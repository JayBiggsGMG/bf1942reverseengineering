/*
 * Program: BF1942_r.exe
 * Function: FUN_00575462
 * Entry: 00575462
 * Naming: address-based
 */


void FUN_00575462(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = param_1[0x1c];
  if (local_8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"cullerId != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Engine\\WorldObject\\ObjectManager.cpp");
    iVar2 = FUN_006018db(3,local_30,0x254,local_4c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Try to update a culler object that has cullerId 0");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  uVar1 = param_1[1];
  if ((uVar1 & 0x200) == 0) {
    if ((uVar1 & 0x8000000) == 0) {
      piVar3 = *(int **)(in_ECX + 0x14);
    }
    else {
      piVar3 = *(int **)(in_ECX + 0x18);
    }
  }
  else if ((uVar1 & 0x8000000) == 0) {
    piVar3 = *(int **)(in_ECX + 0x10);
  }
  else {
    piVar3 = *(int **)(in_ECX + 8);
  }
  iVar2 = (**(code **)(*param_1 + 0x3c))();
  local_14 = *(undefined4 *)(iVar2 + 0x30);
  uStack_10 = *(undefined4 *)(iVar2 + 0x34);
  uStack_c = *(undefined4 *)(iVar2 + 0x38);
  iVar2 = *piVar3;
  fVar4 = (float10)(**(code **)(*param_1 + 0x44))();
  iVar2 = (**(code **)(iVar2 + 0x1c))(local_8,&local_14,(float)fVar4);
  if (iVar2 != -1) {
    local_8 = iVar2;
  }
  param_1[0x1c] = local_8;
  return;
}


