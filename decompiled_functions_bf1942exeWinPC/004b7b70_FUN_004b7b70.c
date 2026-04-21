// Function: FUN_004b7b70
// Address: 004b7b70


undefined4 __thiscall FUN_004b7b70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  char *pcVar5;
  ushort uVar6;
  char *pcVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  piVar1 = (int *)FUN_00491980(param_2);
  if (piVar1 != (int *)0x0) {
    if ((short)param_3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      iVar2 = FUN_005821a0(4,local_dc,0,local_f8);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Should not be called");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      return 1;
    }
    iVar2 = (**(code **)(*DAT_009a9390 + 0x24))(param_3);
    if (iVar2 != 0) {
      (**(code **)(*param_1 + 0x6c))(piVar1,iVar2,param_3,0);
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff04,"");
    iVar2 = FUN_005821a0(4,&stack0xffffff04,0,abStack_e0);
    pcVar7 = " default ";
    pcVar5 = "Failed to find vehicle";
    uVar9 = param_3;
    iVar3 = (**(code **)(*piVar1 + 0x44))();
    uVar8 = (undefined1)uVar9;
    uVar6 = (ushort)param_3;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "player ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
    pbVar4 = std::operator<<(pbVar4,pcVar5);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar6);
    pbVar4 = std::operator<<(pbVar4,pcVar7);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,(bool)uVar8);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff04);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
  }
  return 1;
}


