// Function: FUN_00728a20
// Address: 00728a20


undefined4
FUN_00728a20(undefined4 param_1,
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
  undefined4 unaff_retaddr;
  char *pcVar9;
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
  piVar3 = (int *)(**(code **)(*DAT_00a897d4 + 0x20))(param_2);
  pcVar8 = operator<<_exref;
  if (piVar3 == (int *)0x0) {
    pbVar7 = std::operator<<(abStack_84,"Failed to find bot with name: ");
    pbVar7 = std::operator<<(pbVar7,param_2);
  }
  else {
    (**(code **)(*piVar3 + 0xb0))();
    piVar4 = (int *)FUN_00474ca0();
    iVar1 = *DAT_0095f8d4;
    uVar5 = (**(code **)(*piVar4 + 0x44))();
    cVar2 = (**(code **)(iVar1 + 0xb4))(uVar5);
    if (cVar2 == '\0') {
      uVar6 = (**(code **)(*piVar3 + 0xdc))(&DAT_00903394);
      pcVar8 = operator<<_exref;
      pcVar9 = " id: ";
      pbVar7 = std::operator<<(abStack_84,"Failed to kill bot ");
      pbVar7 = std::operator<<(pbVar7,param_2);
      pbVar7 = std::operator<<(pbVar7,pcVar9);
      pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,uVar6);
    }
    else {
      uVar6 = (**(code **)(*piVar3 + 0xdc))(" has been killed.");
      pcVar8 = operator<<_exref;
      pcVar9 = " id: ";
      pbVar7 = std::operator<<(abStack_84,"Bot ");
      pbVar7 = std::operator<<(pbVar7,param_2);
      pbVar7 = std::operator<<(pbVar7,pcVar9);
      pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,uVar6);
    }
  }
  (*pcVar8)(pbVar7);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            ((basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff74);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_((basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)&stack0xffffff74);
  return unaff_retaddr;
}


