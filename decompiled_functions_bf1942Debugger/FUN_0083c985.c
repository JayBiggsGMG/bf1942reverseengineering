/*
 * Program: BF1942_r.exe
 * Function: FUN_0083c985
 * Entry: 0083c985
 * Naming: address-based
 */


undefined4 FUN_0083c985(undefined1 *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined4 uVar7;
  int iVar8;
  int *in_ECX;
  float10 fVar9;
  char *pcVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  local_8 = (int *)FUN_008336b9();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"AIBot\\BotMain.cpp");
  iVar3 = FUN_006018db(0,local_24,0x1561,local_40);
  pcVar11 = " has changed equipment.";
  (**(code **)(*in_ECX + 0xb0))();
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00833564();
  pcVar10 = " ";
  uVar5 = (**(code **)(*in_ECX + 0xdc))();
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),uVar5);
  pbVar6 = std::operator<<(pbVar6,pcVar10);
  pbVar6 = std::operator<<(pbVar6,pbVar4);
  std::operator<<(pbVar6,pcVar11);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  iVar3 = (**(code **)(*in_ECX + 0x5c))();
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AIBot\\BotMain.cpp");
    iVar3 = FUN_006018db(0,local_40,0x1565,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "And has plan.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  *(undefined1 *)((int)in_ECX + 0x5a) = 1;
  *(undefined1 *)(in_ECX + 5) = 1;
  if (local_8 == (int *)0x0) {
    FUN_0083bc71();
    (**(code **)(*in_ECX + 0xd0))(0xffffffff);
    if (param_1 != (undefined1 *)0x0) {
      *param_1 = 1;
    }
  }
  else {
    if (param_1 != (undefined1 *)0x0) {
      *param_1 = 0;
    }
    iVar3 = *local_8;
    uVar7 = (**(code **)(*in_ECX + 0xd4))();
    iVar3 = (**(code **)(iVar3 + 0x54))(uVar7);
    if ((iVar3 != -1) && (iVar8 = (**(code **)(*in_ECX + 0xcc))(), iVar8 == iVar3)) {
      return 0;
    }
    *(undefined1 *)((int)in_ECX + 0x235) = 0;
    in_ECX[0x6e] = 0;
    uVar7 = (**(code **)(*in_ECX + 0xcc))();
    iVar3 = FUN_007f13a4(uVar7);
    cVar2 = FUN_00833647();
    if ((((cVar2 != '\0') && (iVar3 != 0)) &&
        (cVar2 = (**(code **)(**(int **)(iVar3 + 0x20) + 0x68))(), cVar2 != '\0')) &&
       (((*(uint *)(iVar3 + 4) >> 6 & 1) != 0 && ((*(uint *)(iVar3 + 4) >> 10 & 1) != 0)))) {
      piVar1 = *(int **)(iVar3 + 0x20);
      (**(code **)(*piVar1 + 0x94))(1);
      cVar2 = FUN_00832bb8();
      if (cVar2 != '\0') {
        uVar7 = (**(code **)(*piVar1 + 0x24))();
        FUN_00832b52(uVar7);
      }
    }
    fVar9 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    in_ECX[0xa1] = (int)(float)fVar9;
    iVar8 = *local_8;
    uVar7 = (**(code **)(*in_ECX + 0xd4))();
    uVar7 = (**(code **)(iVar8 + 0x54))(uVar7);
    iVar8 = FUN_007f13a4(uVar7);
    FUN_0083bc71();
    if (iVar3 != 0) {
      *(float *)(iVar3 + 0x14) = *(float *)(iVar3 + 0x14) * 0.75;
    }
    if (iVar8 == 0) {
      (**(code **)(*in_ECX + 0xd0))(0xffffffff);
    }
    else {
      *(float *)(iVar8 + 0x14) = *(float *)(iVar8 + 0x14) * 1.3333334;
      iVar3 = (**(code **)(**(int **)(iVar8 + 0x20) + 0x94))(1);
      if ((iVar3 != 0) && (cVar2 = FUN_00832bb8(), cVar2 != '\0')) {
        FUN_00832b86(in_ECX[0xc]);
      }
      (**(code **)(*in_ECX + 0xd0))(uVar7);
      (**(code **)(*in_ECX + 0x68))(0);
      *(undefined1 *)(in_ECX + 0x93) = 0;
      FUN_00837932(1,1,1);
    }
  }
  return 1;
}


