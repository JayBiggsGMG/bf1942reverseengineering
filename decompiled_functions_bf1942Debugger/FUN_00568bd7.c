/*
 * Program: BF1942_r.exe
 * Function: FUN_00568bd7
 * Entry: 00568bd7
 * Naming: address-based
 */


void FUN_00568bd7(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  char *pcVar4;
  float fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  float local_8;
  
  local_c = FUN_006ae1e5();
  if (local_c != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"WorldObjTemplBF\\BFSoldier.cpp");
    local_8 = *(float *)(in_ECX + 0x2f0);
    iVar1 = FUN_006018db(1,local_28,0x232,local_44);
    pcVar4 = " frame:";
    fVar5 = local_8;
    uVar2 = FUN_006ae542();
    FUN_006af71c(uVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Lower State: ");
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005685b7();
    pbVar3 = std::operator<<(pbVar3,pcVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"WorldObjTemplBF\\BFSoldier.cpp");
    local_8 = *(float *)(in_ECX + 0x334);
    iVar1 = FUN_006018db(1,local_44,0x233,local_28);
    pcVar4 = " frame:";
    fVar5 = local_8;
    uVar2 = FUN_006ae542();
    FUN_006af71c(uVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Upper State: ");
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005685b7();
    pbVar3 = std::operator<<(pbVar3,pcVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  return;
}


