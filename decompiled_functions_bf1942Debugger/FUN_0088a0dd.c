/*
 * Program: BF1942_r.exe
 * Function: FUN_0088a0dd
 * Entry: 0088a0dd
 * Naming: address-based
 */


char FUN_0088a0dd(int *param_1,int *param_2,char *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIPlanInterpreter\\BAPInterpreter.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x73;
  cVar1 = (**(code **)(*param_2 + 0x134))();
  if (cVar1 == '\0') {
    iVar2 = (**(code **)(*param_1 + 0xc))();
    iVar3 = (**(code **)(*param_2 + 0x13c))();
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(*param_2 + 0x13c))();
      iVar3 = (**(code **)(*piVar4 + 0xc))();
      if (iVar3 != 1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_30,
                   "!pBot->getDebugger() || pBot->getDebugger()->getImplementation() == BotScriptDebugger::BAPDebugger"
                  );
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"AIPlanInterpreter\\BAPInterpreter.cpp");
        iVar3 = FUN_006018db(3,local_4c,0x83,local_30);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "Unknown debugger.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      }
    }
    local_8 = (int *)(**(code **)(*param_2 + 0x13c))();
    if (local_8 != (int *)0x0) {
      FUN_008ae2fe(param_1);
      iVar3 = *local_8;
      uVar5 = (**(code **)(*param_2 + 0xdc))();
      uVar5 = FUN_008ad5e8(param_1,0,uVar5);
      (**(code **)(iVar3 + 4))(uVar5);
    }
    local_c = (**(code **)(*param_2 + 8))();
    local_14 = 1 << ((byte)iVar2 & 0x1f);
    if ((*(uint *)(local_c * 4 + *(int *)(local_10 + 8)) & local_14) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"false")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"AIPlanInterpreter\\BAPInterpreter.cpp");
      iVar2 = FUN_006018db(3,local_30,0x90,local_4c);
      pcVar14 = ".";
      pcVar13 = ") ";
      pcVar12 = " (";
      pcVar11 = " cannot interpret \n";
      pcVar10 = " lod level ";
      uVar6 = (**(code **)(*param_2 + 0xdc))();
      pcVar9 = " ";
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*param_2 + 0xe4))();
      pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               pbVar7);
      pbVar8 = std::operator<<(pbVar8,pcVar9);
      pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,uVar6);
      std::operator<<(pbVar8,pcVar10);
      pbVar8 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_008211a2();
      pbVar8 = std::operator<<(pbVar8,pcVar11);
      std::operator<<(pbVar8,pcVar12);
      pbVar8 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00821425();
      std::operator<<(pbVar8,pcVar13);
      pbVar8 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00821425();
      std::operator<<(pbVar8,pcVar14);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      *param_4 = '\x01';
      *param_3 = '\0';
      cVar1 = '\0';
    }
    else {
      piVar4 = *(int **)(local_c * 4 + *(int *)(*(int *)(local_10 + 0xc) + iVar2 * 4));
      if (piVar4 == (int *)0x0) {
        cVar1 = (**(code **)*param_1)();
      }
      else {
        cVar1 = (**(code **)(*piVar4 + 4))(param_1,param_2,param_3,param_4);
      }
    }
    if (local_8 != (int *)0x0) {
      iVar2 = *local_8;
      uVar5 = (**(code **)(*param_2 + 0xdc))();
      uVar5 = FUN_008ad5e8(param_1,1,uVar5);
      (**(code **)(iVar2 + 4))(uVar5);
      if (((*param_4 != '\0') || (*param_3 == '\0')) || (cVar1 == '\0')) {
        FUN_008adf11(param_1);
      }
    }
  }
  else {
    *param_4 = '\0';
    *param_3 = '\x01';
    cVar1 = '\x01';
  }
  return cVar1;
}


