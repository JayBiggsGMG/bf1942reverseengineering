/*
 * Program: BF1942_r.exe
 * Function: FUN_007349ed
 * Entry: 007349ed
 * Naming: address-based
 */


void FUN_007349ed(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  size_t sVar6;
  undefined1 *in_ECX;
  char *pcVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  char local_164 [256];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined2 local_2c;
  int local_28;
  undefined1 *local_24;
  int local_20;
  int local_1c;
  undefined1 *local_18;
  undefined1 local_11;
  int local_10;
  ushort local_8;
  
  in_ECX[3] = 0;
  FUN_004f061e(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x14));
  FUN_0063275e(0);
  *(undefined2 *)(in_ECX + 0x40) = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0xf;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  FUN_00604db6();
  *in_ECX = 0;
  in_ECX[1] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x14),param_1);
  in_ECX[2] = 0;
  *param_2 = 0;
  if (param_3 == 0) {
    cVar1 = FUN_00605358(param_1,2,0,0);
    if (cVar1 == '\0') goto LAB_00734dc5;
    piVar2 = (int *)FUN_006050aa();
    uVar3 = FUN_00605003();
    DAT_00d05764 = thunk_FUN_00494ed3(uVar3);
    iVar4 = *piVar2;
    DAT_00d05768 = DAT_00d05764;
    uVar3 = FUN_00605003();
    (**(code **)(iVar4 + 0xc))(DAT_00d05768,uVar3);
    FUN_00734565(piVar2);
    if (local_28 != 3) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"Engine\\BoneAnimation\\BoneAnimation.cpp");
      iVar4 = FUN_006018db(4,local_64,0x50,local_48);
      pcVar8 = "\n";
      pcVar7 = " wrong file version ";
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "BoneAnimation file ");
      pbVar5 = std::operator<<(pbVar5,param_1);
      pbVar5 = std::operator<<(pbVar5,pcVar7);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,local_28);
      std::operator<<(pbVar5,pcVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      goto LAB_00734dc5;
    }
    FUN_00734565(piVar2);
    FUN_00635bd7(local_8);
    FUN_006d1c9e(0,0);
    FUN_006d18e8(local_8);
    FUN_004f432f(0,0);
    local_10 = 0;
    if (local_8 != 0) {
      local_24 = &stack0xfffffe9b;
      do {
        local_18 = (undefined1 *)0xffff;
        FUN_004f469d(&local_18);
        FUN_00734565(piVar2);
        FUN_00734565(piVar2);
        sVar6 = strlen(local_164);
        for (pcVar7 = local_24 + sVar6; (*pcVar7 == ' ' && (pcVar7 != local_164));
            pcVar7 = pcVar7 + -1) {
          *pcVar7 = '\0';
        }
        pcVar7 = local_164;
        cVar1 = local_164[0];
        while (cVar1 != '\0') {
          iVar4 = tolower((int)*pcVar7);
          *pcVar7 = (char)iVar4;
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,local_164);
        pbVar9 = local_48;
        FUN_006b451b(pbVar9);
        local_18 = (undefined1 *)FUN_006b44ca(pbVar9);
        FUN_00636403(&local_18);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        local_10 = local_10 + 1;
      } while (local_10 < (int)(uint)local_8);
    }
    FUN_00734565(piVar2);
    FUN_00734565(piVar2);
    *(undefined2 *)(in_ECX + 0x40) = local_2c;
    in_ECX[0x42] = (char)local_8;
    in_ECX[0x43] = local_11;
    uVar3 = thunk_FUN_00494ed3((uint)local_8 << 4);
    *(undefined4 *)(in_ECX + 0x44) = uVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    FUN_006c7650(local_48,(uint)local_8 * 0x10 + 4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    local_10 = 0;
    if (local_8 != 0) {
      local_20 = 0;
      do {
        FUN_00734565(piVar2);
        uVar3 = thunk_FUN_00494ed3((uint)param_1._2_2_ << 1);
        *(undefined4 *)(local_20 + 0xc + *(int *)(in_ECX + 0x44)) = uVar3;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        FUN_006c7650(local_48,(uint)param_1._2_2_ * 2 + 4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        local_18 = (undefined1 *)0x0;
        local_1c = 0;
        do {
          FUN_00734565(piVar2);
          FUN_00734565(piVar2);
          local_18 = local_18 + (int)local_24;
          if (local_1c < 6) {
            *(short *)(*(int *)(in_ECX + 0x44) + (local_1c + local_10 * 8) * 2) = (short)local_18;
          }
          local_1c = local_1c + 1;
        } while (local_1c < 7);
        local_10 = local_10 + 1;
        local_20 = local_20 + 0x10;
      } while (local_10 < (int)(uint)local_8);
    }
    thunk_FUN_00494f9e(DAT_00d05764);
  }
  *param_2 = 1;
LAB_00734dc5:
  FUN_00604dbc();
  return;
}


