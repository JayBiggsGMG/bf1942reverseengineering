/*
 * Program: BF1942_r.exe
 * Function: FUN_005ddf82
 * Entry: 005ddf82
 * Naming: address-based
 */


undefined4 FUN_005ddf82(void)

{
  int *piVar1;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int *in_ECX;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  piVar1 = (int *)in_ECX[0x13];
  if (piVar1 != (int *)0x0) {
    pcVar8 = "";
    local_8 = in_ECX;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x4c))();
    bVar2 = std::operator!=(pbVar3,pcVar8);
    if (bVar2) {
      if (DAT_00c4d2c0 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*DAT_00c4ff20 + 0x28))();
        if (piVar4 == (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"Engine\\WorldObjTemplBase\\ObjectTemplateUtils.cpp");
          iVar5 = FUN_006018db(2,local_40,0x22,local_24);
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_5c,"Failed to create networkable");
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          pbVar3);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        }
        else {
          (**(code **)(*piVar4 + 0xc))();
          iVar5 = *DAT_00c4d2c0;
          uVar6 = (**(code **)(*piVar1 + 0x4c))();
          iVar5 = (**(code **)(iVar5 + 0x10))(uVar6);
          if (iVar5 != 0) {
            FUN_005ddf68(iVar5);
            (**(code **)(*local_8 + 0x20))(0x58165ffe,piVar4);
            (**(code **)(*piVar4 + 4))();
            return 1;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,"Engine\\WorldObjTemplBase\\ObjectTemplateUtils.cpp");
          iVar5 = FUN_006018db(2,local_24,0x32,local_40);
          pcVar8 = " not found!";
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar1 + 0x4c))();
          pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar5 + 0x40),"networkable info ");
          pbVar7 = std::operator<<(pbVar7,pbVar3);
          std::operator<<(pbVar7,pcVar8);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          piVar4[2] = 0;
          (**(code **)(*piVar4 + 4))();
        }
      }
      return 0;
    }
  }
  return 1;
}


