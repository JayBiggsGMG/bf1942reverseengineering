/*
 * Program: BF1942_r.exe
 * Function: FUN_0080d724
 * Entry: 0080d724
 * Naming: address-based
 */


undefined4
FUN_0080d724(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  code *pcVar8;
  char *pcVar9;
  char *pcVar10;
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
    piVar3 = (int *)(**(code **)(*DAT_00d34a3c + 0x20))(param_2);
    pcVar8 = operator<<_exref;
    if (piVar3 == (int *)0x0) {
      pbVar7 = std::operator<<(local_84,"Failed to find bot with name: ");
      pbVar7 = std::operator<<(pbVar7,param_2);
    }
    else {
      (**(code **)(*piVar3 + 0xb0))();
      piVar4 = (int *)FUN_00833561();
      iVar1 = *DAT_00c06104;
      uVar5 = (**(code **)(*piVar4 + 0x44))();
      cVar2 = (**(code **)(iVar1 + 0xb4))(uVar5);
      if (cVar2 == '\0') {
        uVar6 = (**(code **)(*piVar3 + 0xdc))(&DAT_00b6703c);
        pcVar9 = "Failed to kill bot ";
      }
      else {
        uVar6 = (**(code **)(*piVar3 + 0xdc))(" has been killed.");
        pcVar9 = "Bot ";
      }
      pcVar8 = operator<<_exref;
      pcVar10 = " id: ";
      pbVar7 = std::operator<<(local_84,pcVar9);
      pbVar7 = std::operator<<(pbVar7,param_2);
      pbVar7 = std::operator<<(pbVar7,pcVar10);
      pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,uVar6);
    }
    (*pcVar8)(pbVar7);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_8c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_8c);
  }
  return param_1;
}


