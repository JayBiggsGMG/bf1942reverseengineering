/*
 * Program: BF1942_r.exe
 * Function: FUN_005eaa8d
 * Entry: 005eaa8d
 * Naming: address-based
 */


int * FUN_005eaa8d(undefined4 param_1,
                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_2)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *piVar5;
  undefined4 uVar6;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_144 [12];
  undefined4 uStack_138;
  char *pcVar7;
  undefined1 local_4c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  int *local_8;
  
  cVar1 = FUN_005ea666();
  if (cVar1 == '\0') {
    piVar5 = (int *)(**(code **)(*DAT_00c4ff20 + 0x28))();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x10))();
      (**(code **)(*piVar5 + 0x18))();
      in_ECX[8] = in_ECX[8] + 1;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*DAT_00c54414 + 0x7c))();
      if (*(int *)(pbVar3 + 0x14) != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_144,pbVar3);
        uVar6 = (**(code **)(*piVar5 + 0x1c))();
        FUN_004befbf(local_4c,uVar6);
        FUN_005bdfad();
        FUN_0056766a();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
      local_c = (**(code **)(*piVar5 + 0x1c))();
      local_8 = piVar5;
      FUN_005bef9e();
      FUN_005ea570();
      FUN_005795b1();
      (**(code **)(*in_ECX + 0x48))();
      return piVar5;
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\WorldObjTemplBase\\ObjectTemplateManager.cpp");
    iVar2 = FUN_006018db();
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_00c54414 + 0x74))();
    pcVar7 = " found. create fails. ";
    uStack_138 = 0x5eab07;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "------------- objecttemplate:");
    pbVar4 = std::operator<<(pbVar4,param_2);
    pbVar4 = std::operator<<(pbVar4,pcVar7);
    std::operator<<(pbVar4,pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  (**(code **)(*in_ECX + 0x48))();
  return (int *)0x0;
}


