// Function: FUN_00728ba0
// Address: 00728ba0


undefined4 FUN_00728ba0(undefined4 param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  code *pcVar8;
  undefined4 unaff_retaddr;
  char *pcVar9;
  char *pcVar10;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [4];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_84 [4];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  if (DAT_00a897d4 == (int *)0x0) {
    std::operator<<(local_80,"No active BotManager found.");
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_88);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
    return param_1;
  }
  piVar3 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))(param_2);
  if (piVar3 == (int *)0x0) {
    pcVar9 = "Failed to find bot with id: ";
    pbVar7 = abStack_84;
    pcVar8 = operator<<_exref;
  }
  else {
    (**(code **)(*piVar3 + 0xb0))();
    piVar4 = (int *)FUN_00474ca0();
    iVar1 = *DAT_0095f8d4;
    uVar5 = (**(code **)(*piVar4 + 0x44))();
    cVar2 = (**(code **)(iVar1 + 0xb4))(uVar5);
    if (cVar2 == '\0') {
      pcVar10 = ".";
      (**(code **)(*piVar3 + 0xb0))(" id: ",param_2);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00741f40();
      pcVar8 = operator<<_exref;
      pbVar7 = std::operator<<(abStack_84,"Failed to kill bot ");
      pbVar7 = std::operator<<(pbVar7,pbVar6);
      pcVar9 = param_2;
      param_2 = pcVar10;
    }
    else {
      pcVar10 = " has been killed.";
      (**(code **)(*piVar3 + 0xb0))(" id: ",param_2);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00741f40();
      pcVar8 = operator<<_exref;
      pbVar7 = std::operator<<(abStack_84,"Bot ");
      pbVar7 = std::operator<<(pbVar7,pbVar6);
      pcVar9 = param_2;
      param_2 = pcVar10;
    }
  }
  pbVar7 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar8)(pbVar7,pcVar9);
  pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,(int)param_2);
  (*pcVar8)(pbVar7);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            ((basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff74);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_((basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)&stack0xffffff74);
  return unaff_retaddr;
}


