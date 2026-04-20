/*
 * Program: BF1942_r.exe
 * Function: FUN_0080d859
 * Entry: 0080d859
 * Naming: address-based
 */


undefined4 FUN_0080d859(undefined4 param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  code *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_84 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,3);
  if (DAT_00d34a3c == (int *)0x0) {
    std::operator<<(local_84,"No active BotManager found.");
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_8c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_8c);
  }
  else {
    piVar3 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(param_2);
    if (piVar3 == (int *)0x0) {
      pcVar10 = "Failed to find bot with id: ";
      pbVar7 = local_84;
      pcVar8 = operator<<_exref;
    }
    else {
      (**(code **)(*piVar3 + 0xb0))();
      piVar4 = (int *)FUN_00833561();
      iVar1 = *DAT_00c06104;
      uVar5 = (**(code **)(*piVar4 + 0x44))();
      cVar2 = (**(code **)(iVar1 + 0xb4))(uVar5);
      if (cVar2 == '\0') {
        pcVar11 = ".";
        (**(code **)(*piVar3 + 0xb0))(" id: ",param_2);
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00833564();
        pcVar9 = "Failed to kill bot ";
        pcVar10 = param_2;
        param_2 = pcVar11;
      }
      else {
        pcVar11 = " has been killed.";
        (**(code **)(*piVar3 + 0xb0))(" id: ",param_2);
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00833564();
        pcVar9 = "Bot ";
        pcVar10 = param_2;
        param_2 = pcVar11;
      }
      pcVar8 = operator<<_exref;
      pbVar7 = std::operator<<(local_84,pcVar9);
      pbVar7 = std::operator<<(pbVar7,pbVar6);
    }
    pbVar7 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar8)(pbVar7,pcVar10);
    pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar7,(int)param_2);
    (*pcVar8)(pbVar7);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_8c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_8c);
  }
  return param_1;
}


