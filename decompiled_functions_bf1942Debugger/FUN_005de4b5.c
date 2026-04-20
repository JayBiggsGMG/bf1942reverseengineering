/*
 * Program: BF1942_r.exe
 * Function: FUN_005de4b5
 * Entry: 005de4b5
 * Naming: address-based
 */


void FUN_005de4b5(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  float10 fVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  undefined4 local_28;
  float local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  uint local_10;
  float local_c;
  float local_8;
  
  fVar3 = (float10)(**(code **)(*DAT_00c54448 + 0xc))();
  if (fVar3 == (float10)-1.0) {
    return;
  }
  local_10 = FUN_006afde3();
  if ((local_10 & 0x10) != 0) {
    return;
  }
  iVar1 = (**(code **)(*in_ECX + 0x3c))();
  local_1c = *(undefined4 *)(iVar1 + 0x30);
  local_18 = *(float *)(iVar1 + 0x34);
  local_14 = *(undefined4 *)(iVar1 + 0x38);
  fVar3 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(local_1c,local_14);
  local_8 = (float)fVar3;
  local_c = local_8 - local_18;
  if (local_c < 0.0) {
    local_c = 0.0;
  }
  if (*(char *)((int)in_ECX + 0x26d) == '\0') {
    *(byte *)(in_ECX + 0x105) = (byte)(local_10 >> 3) & 1;
    if ((local_10 >> 3 & 1) == 0) {
      piVar2 = (int *)thunk_FUN_00420276();
      iVar1 = (**(code **)(*piVar2 + 0x34))();
      if ((local_8 <= *(float *)(iVar1 + 4)) && (local_c <= 0.43)) {
        return;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"Lb_StartSwim");
      FUN_0056a9c7(0,local_44,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      pcVar4 = "Ub_StartSwim";
    }
    else {
      if (0.35 <= local_c) goto LAB_005de549;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"Lb_EndSwim");
      FUN_0056a9c7(0,local_44,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      pcVar4 = "Ub_EndSwim";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,pcVar4);
    FUN_0056a9c7(1,local_44,1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  else {
LAB_005de549:
    if (local_18 < local_8) {
      local_24 = local_8 - 0.4;
      local_28 = local_1c;
      uStack_20 = local_14;
      (**(code **)(*in_ECX + 0x38))(&local_28);
    }
  }
  return;
}


