/*
 * Program: BF1942_r.exe
 * Function: FUN_006f19f8
 * Entry: 006f19f8
 * Naming: address-based
 */


void FUN_006f19f8(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  float fVar12;
  char *pcVar13;
  char *pcVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  char *local_c;
  int local_8;
  
  local_8 = in_ECX;
  FUN_006f16b1(in_ECX);
  piVar6 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
    piVar6 = (int *)**(undefined4 **)(in_ECX + 0x10);
  }
  if (piVar6 != *(int **)(in_ECX + 0x10)) {
    do {
      cVar2 = (**(code **)(*(int *)piVar6[2] + 0x38))();
      local_c = "LOST: ";
      if (cVar2 == '\0') {
        local_c = "";
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\IoResource\\ResourceManager.cpp");
      piVar1 = (int *)piVar6[2];
      local_10 = FUN_006018db(1,local_2c,0x155,local_48);
      pcVar14 = "";
      uVar3 = (**(code **)(*piVar1 + 0x30))();
      fVar12 = (float)piVar6[10];
      pcVar13 = ", size: ";
      pcVar11 = ", priority: ";
      uVar10 = piVar6[0xb];
      pcVar9 = "\", lastUsed: ";
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x2c))();
      pcVar8 = "\"";
      pcVar7 = local_c;
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_10 + 0x40),"Resource: ");
      pbVar5 = std::operator<<(pbVar5,pcVar7);
      pbVar5 = std::operator<<(pbVar5,pcVar8);
      pbVar5 = std::operator<<(pbVar5,pbVar4);
      pbVar5 = std::operator<<(pbVar5,pcVar9);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar10);
      pbVar5 = std::operator<<(pbVar5,pcVar11);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar12);
      pbVar5 = std::operator<<(pbVar5,pcVar13);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar3);
      std::operator<<(pbVar5,pcVar14);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(local_8 + 0x10));
  }
  return;
}


