/*
 * Program: BF1942_r.exe
 * Function: FUN_004f65ff
 * Entry: 004f65ff
 * Naming: address-based
 */


void FUN_004f65ff(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  float fVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  float local_10;
  int local_c;
  uint local_8;
  
  iVar6 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_004f5dcb();
  iVar3 = local_c;
  if (iVar1 != 0) {
    piVar5 = (int *)(*(int *)(in_ECX + 0x5c) + 4);
    do {
      iVar6 = iVar6 + *piVar5;
      local_8 = local_8 + 1;
      piVar5 = piVar5 + 4;
      uVar2 = FUN_004f5dcb();
      iVar3 = iVar6;
    } while (local_8 < uVar2);
  }
  local_c = iVar3;
  local_8 = 0;
  iVar3 = FUN_004f5dcb();
  if (iVar3 != 0) {
    local_10 = (float)local_c;
    local_c = 0;
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"BFMultiPlayer\\ClientConnection.cpp");
      iVar1 = *(int *)(in_ECX + 0x5c) + local_c;
      iVar3 = FUN_006018db(2,local_48,0x27d,local_2c);
      pcVar9 = "%";
      fVar8 = ((float)*(int *)(iVar1 + 4) * 100.0) / local_10;
      pcVar7 = " wrote ";
      uVar2 = local_8;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "StreamManager ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar2);
      pbVar4 = std::operator<<(pbVar4,pcVar7);
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar8);
      std::operator<<(pbVar4,pcVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      local_8 = local_8 + 1;
      local_c = local_c + 0x10;
      uVar2 = FUN_004f5dcb();
    } while (local_8 < uVar2);
  }
  return;
}


