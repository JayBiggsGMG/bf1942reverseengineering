/*
 * Program: BF1942_r.exe
 * Function: FUN_005776c1
 * Entry: 005776c1
 * Naming: address-based
 */


void FUN_005776c1(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  if ((*(byte *)(param_1 + 7) & 2) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Engine\\WorldObject\\ObjectManager.cpp");
    piVar2 = *(int **)(param_1 + 0x4c);
    iVar3 = FUN_006018db(4,local_30,0x2a1,local_4c);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 0x14))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Tried to add a non root parent object to the grid: ");
    std::operator<<(pbVar5,pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  local_c = *(undefined4 *)(param_1 + 0x48);
  local_8 = param_1;
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    FUN_0051309f(local_14,&local_c);
    bVar1 = *(byte *)(param_1 + 4);
  }
  else {
    FUN_0051309f(local_14,&local_c);
    bVar1 = *(byte *)(param_1 + 4);
  }
  if ((bVar1 & 8) != 0) {
    local_c = *(undefined4 *)(param_1 + 0x48);
    local_8 = param_1;
    FUN_0051309f(local_14,&local_c);
  }
  return;
}


