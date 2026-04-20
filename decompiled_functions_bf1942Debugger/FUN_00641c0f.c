/*
 * Program: BF1942_r.exe
 * Function: FUN_00641c0f
 * Entry: 00641c0f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00641c0f(void)

{
  float fVar1;
  char cVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined8 uVar3;
  char *pcVar4;
  char local_44 [40];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  if (DAT_00c5692c == '\0') {
    return;
  }
  uVar3 = CONCAT44(unaff_ESI,unaff_EDI);
  cVar2 = thunk_FUN_00470099();
  if (cVar2 == ' ') {
    if (DAT_00c5693c == 0) {
      DAT_00c5693c = 1;
      DAT_00c56937 = 1;
      if (DAT_00c5692e != '\0') {
        local_10 = DAT_00c56d18 * 150.0;
        local_c = DAT_00c56d1c * 150.0;
        local_8 = DAT_00c56d20 * 150.0;
        local_1c = local_10 + DAT_00c56d28;
        local_18 = local_c + DAT_00c56d2c;
        local_14 = local_8 + DAT_00c56d30;
        thunk_FUN_0042af41(uVar3);
        DAT_00c56ce8 = local_1c;
        DAT_00c56cec = local_18;
        DAT_00c56cf0 = local_14;
        DAT_00c5692e = '\0';
      }
    }
    else {
      DAT_00c5693c = 0;
    }
  }
  else if (cVar2 == '1') {
    if (DAT_00c56940 == 0) {
      DAT_00c56940 = 1;
    }
    else if (DAT_00c56940 == 1) {
      DAT_00c56940 = 2;
      DAT_00c56936 = 1;
    }
    else if (DAT_00c56940 == 2) {
      FUN_00641b87();
      DAT_00c56936 = 1;
      DAT_00c56940 = 3;
    }
    else if (DAT_00c56940 == 3) {
      FUN_00641a5d();
      FUN_00641b87();
      DAT_00c56940 = 4;
    }
    else if (DAT_00c56940 == 4) {
      DAT_00c56940 = 0;
    }
  }
  else if (cVar2 == 'B') {
LAB_00641c7c:
    if (DAT_00c5693c == 1) {
      local_10 = DAT_00c56d18 * 150.0;
      local_c = DAT_00c56d1c * 150.0;
      local_8 = DAT_00c56d20 * 150.0;
      local_1c = local_10 + DAT_00c56d28;
      local_18 = local_c + DAT_00c56d2c;
      local_14 = local_8 + DAT_00c56d30;
      thunk_FUN_0042af41(uVar3);
      DAT_00c56ce8 = local_1c;
      DAT_00c56cec = local_18;
      DAT_00c56cf0 = local_14;
    }
  }
  else if (cVar2 == 'U') {
    FUN_00641392();
  }
  else {
    if (cVar2 == 'b') goto LAB_00641c7c;
    if (cVar2 == 'u') {
      FUN_00641082();
    }
  }
  if (DAT_00c56940 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c56aa0,"Paint Mode");
    fVar1 = _DAT_00bfded4;
  }
  else {
    if (DAT_00c56940 != 1) {
      if (DAT_00c56940 == 2) {
        pcVar4 = "Road Mode";
      }
      else if (DAT_00c56940 == 3) {
        pcVar4 = "Road2 Mode";
      }
      else if (DAT_00c56940 == 4) {
        pcVar4 = "Smooth Mode";
      }
      else {
        pcVar4 = "Invalid Mode";
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_00c56aa0,pcVar4);
      pcVar4 = "";
      goto LAB_00641ed3;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c56aa0,"Level Mode");
    fVar1 = DAT_00bfded8;
  }
  sprintf(local_44,"%f",(double)fVar1);
  pcVar4 = local_44;
LAB_00641ed3:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_00c56a68,pcVar4);
  return;
}


