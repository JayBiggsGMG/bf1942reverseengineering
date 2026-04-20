/*
 * Program: BF1942_r.exe
 * Function: FUN_008afce0
 * Entry: 008afce0
 * Naming: address-based
 */


void FUN_008afce0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int *local_8;
  
  iVar5 = in_ECX[2];
  if (iVar5 != param_1) {
    local_c = iVar5;
    if ((param_1 < 0) || (iVar2 = (**(code **)(*DAT_00d349e0 + 0x38))(), iVar2 < param_1)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"iNewSide >= 0 && iNewSide <= IAISettings::getInstance()->getNSides()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"AIKnowledge\\AIObjectReal.cpp");
      FUN_006018db(3,local_28,0x168,local_44);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    piVar3 = (int *)FUN_007f13a4(in_ECX[iVar5 + 0xb]);
    if (piVar3 == (int *)0x0) {
      local_8 = (int *)0x3;
    }
    else {
      local_8 = (int *)(**(code **)(*piVar3 + 4))();
    }
    piVar3 = in_ECX + param_1 + 0xb;
    if (*piVar3 != -1) {
      piVar4 = (int *)FUN_007f13a4(*piVar3);
      iVar5 = (**(code **)(*piVar4 + 4))();
      if (iVar5 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,
                   "maiThisInfo[iNewSide] == -1 || informationManager->getInformation(maiThisInfo[iNewSide])->getInformationSort() != Information::Real"
                  );
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"AIKnowledge\\AIObjectReal.cpp");
        FUN_006018db(3,local_44,0x173,local_28);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (local_8 == (int *)0x0) {
      local_8 = (int *)FUN_007f13a4(in_ECX[local_c + 0xb]);
      if (local_8 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"oldOwnerInfo");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"AIKnowledge\\AIObjectReal.cpp");
        FUN_006018db(3,local_44,0x17b,local_28);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      if (*piVar3 == -1) {
        iVar5 = FUN_00848701(local_8);
        *piVar3 = iVar5;
      }
      else {
        puVar6 = (undefined4 *)FUN_007f13a4(*piVar3);
        if (puVar6 != (undefined4 *)0x0) {
          (**(code **)*puVar6)(1);
        }
        FUN_008af83e(*piVar3,local_8);
      }
      cVar1 = (**(code **)(*in_ECX + 0x68))();
      if (cVar1 != '\0') {
        iVar5 = *DAT_00d35248;
        local_8 = DAT_00d35248;
        uVar7 = FUN_007fafc6();
        puVar6 = (undefined4 *)(**(code **)(iVar5 + 0xdc))(param_1,uVar7);
        (**(code **)*puVar6)(*piVar3);
        *(undefined1 *)(in_ECX + 3) = 1;
      }
      iVar5 = local_c;
      FUN_008af83e(in_ECX[local_c + 0xb],0);
      in_ECX[2] = param_1;
      (**(code **)(*in_ECX + 0x50))(iVar5);
    }
    else if ((0 < (int)local_8) && ((int)local_8 < 4)) {
      if (*piVar3 != -1) {
        puVar6 = (undefined4 *)FUN_007f13a4(*piVar3);
        if (puVar6 != (undefined4 *)0x0) {
          (**(code **)*puVar6)(1);
        }
        FUN_008af83e(*piVar3,0);
        *(undefined1 *)(in_ECX + 3) = 0;
      }
      in_ECX[2] = param_1;
      (**(code **)(*in_ECX + 0x50))(param_1);
    }
    iVar5 = (**(code **)(*in_ECX + 0x94))(3);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x14) = 0xc47a0000;
    }
  }
  return;
}


