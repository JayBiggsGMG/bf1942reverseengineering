/*
 * Program: BF1942_r.exe
 * Function: FUN_0071a813
 * Entry: 0071a813
 * Naming: address-based
 */


undefined4 FUN_0071a813(uint param_1)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 uVar4;
  int in_ECX;
  char *pcVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  FUN_006bac28();
  if (param_1 == 2) {
    FUN_006bb159(8);
    FUN_006bb159(8);
    FUN_006bac28();
    FUN_00719a19();
    FUN_00706d4a();
    FUN_0071a119();
    FUN_00719a19();
    FUN_0071a119();
    FUN_00719a19();
    FUN_0071a1b7();
    FUN_0071a119();
    FUN_006bac28();
    FUN_0071a7db(local_8);
    for (iVar2 = *(int *)(in_ECX + 0x1c); iVar2 != *(int *)(in_ECX + 0x20); iVar2 = iVar2 + 0x4c) {
      cVar1 = FUN_0071a27d(2,iVar2);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    uVar4 = 1;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\GeomCollision\\GridCollisionMesh.cpp");
    iVar2 = FUN_006018db(2,local_24,0x1d9,local_40);
    uVar6 = 2;
    pcVar5 = " in GridCollisionMesh, expected: ";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Invalid version ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_1);
    pbVar3 = std::operator<<(pbVar3,pcVar5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    uVar4 = 0;
  }
  return uVar4;
}


