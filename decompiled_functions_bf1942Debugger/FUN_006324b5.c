/*
 * Program: BF1942_r.exe
 * Function: FUN_006324b5
 * Entry: 006324b5
 * Naming: address-based
 */


void FUN_006324b5(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = FUN_006317b1();
  if (uVar1 <= param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
    iVar2 = FUN_006018db(4,local_3c,0x73f,local_20);
    uVar3 = FUN_006317b1();
    pcVar5 = " that exceeds the total number of lods ";
    uVar1 = param_1;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Cannot set lod ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar1);
    pbVar4 = std::operator<<(pbVar4,pcVar5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *(uint *)(*(int *)(in_ECX + 0x18) + 0x120) = param_1;
  return;
}


