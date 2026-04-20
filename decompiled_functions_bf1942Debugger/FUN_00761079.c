/*
 * Program: BF1942_r.exe
 * Function: FUN_00761079
 * Entry: 00761079
 * Naming: address-based
 */


float10 FUN_00761079(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  undefined4 in_EDX;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  char *pcVar7;
  undefined4 local_90 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  float local_18;
  float local_14;
  float local_10;
  float *local_c;
  int *local_8;
  
  local_8 = (int *)in_EDX;
  puVar1 = (undefined4 *)(**(code **)(*in_ECX + 0x3c))();
  puVar4 = local_90;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  uVar2 = FUN_005b9588();
  thunk_FUN_004a1f85(uVar2);
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  thunk_FUN_0046e40e(local_8,&local_18);
  local_8 = (int *)(**(code **)(*in_ECX + 0x24))(0x492fe0fe,0xd0867dfb);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_34,"Engine\\ToolObjectEditor\\UtilityRoutines.cpp");
  iVar3 = FUN_006018db(0,local_34,0x30,local_50);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "(maxAlongAxis)");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  if (local_8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"Engine\\ToolObjectEditor\\UtilityRoutines.cpp");
    iVar3 = FUN_006018db(0,local_50,0x34,local_34);
    pcVar7 = "No collision mesh";
  }
  else {
    local_c = (float *)(**(code **)(*local_8 + 0x1c))();
    iVar3 = (**(code **)(*local_8 + 0x18))();
    if (iVar3 != 0) {
      fVar5 = (float10)local_18 * (float10)*local_c +
              (float10)local_14 * (float10)local_c[1] + (float10)local_10 * (float10)local_c[2];
      if (iVar3 < 2) {
        return fVar5;
      }
      local_c = local_c + 5;
      iVar3 = iVar3 + -1;
      do {
        fVar6 = (float10)local_14 * (float10)*local_c +
                (float10)local_18 * (float10)local_c[-1] + (float10)local_10 * (float10)local_c[1];
        if (fVar5 < fVar6) {
          fVar5 = (float10)(float)fVar6;
        }
        local_c = local_c + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return fVar5;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"Engine\\ToolObjectEditor\\UtilityRoutines.cpp");
    iVar3 = FUN_006018db(0,local_50,0x3d,local_34);
    pcVar7 = "No vertices";
  }
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pcVar7);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  return (float10)0.0;
}


