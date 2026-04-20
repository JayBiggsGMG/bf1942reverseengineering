/*
 * Program: BF1942_r.exe
 * Function: FUN_008aeda8
 * Entry: 008aeda8
 * Naming: address-based
 */


undefined4
FUN_008aeda8(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined1 local_2c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [24];
  undefined4 local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,param_1);
  local_8 = 0;
  piVar3 = (int *)FUN_008aeca8(local_2c,local_24);
  iVar1 = *piVar3;
  iVar5 = piVar3[1];
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if ((char)iVar5 == '\0') {
    piVar3 = *(int **)(iVar1 + 0x28);
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 8))(0xd0867dfb);
      return uVar4;
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AI\\AIMeshLoader.cpp");
    iVar5 = FUN_006018db(0,local_48,0x59,local_20);
    pbVar7 = param_1;
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Loaded AIMesh: ");
    std::operator<<(pbVar6,pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    iVar5 = thunk_FUN_00494e6c(0x1a0);
    if (iVar5 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_0065cb84();
    }
    (**(code **)(*piVar3 + 0x1c))(param_1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIMeshes/");
    (**(code **)(*piVar3 + 0x78))(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    cVar2 = (**(code **)(*piVar3 + 0x80))(1);
    if (cVar2 != '\0') {
      iVar5 = FUN_006d5d9f();
      if (iVar5 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_006d8456(piVar3);
      }
      *(int **)(iVar1 + 0x28) = piVar3;
      uVar4 = (**(code **)(*piVar3 + 8))(0xd0867dfb);
      return uVar4;
    }
    (**(code **)(*piVar3 + 0x74))(1);
  }
  return 0;
}


