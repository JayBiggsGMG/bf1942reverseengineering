/*
 * Program: BF1942_r.exe
 * Function: FUN_007a35e8
 * Entry: 007a35e8
 * Naming: address-based
 */


void FUN_007a35e8(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_48 [20];
  undefined4 uStack_34;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(bool *)(in_ECX + 0x25) = *(char *)(in_ECX + 0x80) == '\0';
  if ((*(int *)(param_1 + 0xc4) == 0) || (*(int *)(in_ECX + 0x18) == 0)) {
    pcVar3 = "RESPAWN_SPAWN_POINT_NOT_SELECTED";
  }
  else {
    pcVar3 = "RESPAWN_SPAWN_POINT_SELECTED";
  }
  uStack_34 = 0x7a3626;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pcVar3);
  FUN_0060237b(auStack_48,local_20);
  FUN_007a2bff();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  thunk_FUN_004a9cd7();
  uStack_34 = 0x7a3660;
  FUN_004d4d0e();
  uStack_34 = 0x7a3667;
  piVar1 = (int *)FUN_004d7054();
  if ((((piVar1 != (int *)0x0) && (*piVar1 != *(int *)(param_1 + 0xac))) &&
      (*(char *)(in_ECX + 0x80) == '\0')) && (*(char *)(in_ECX + 0x81) == '\0')) {
    uStack_34 = 0x7a368e;
    FUN_007a2ec1();
    *(undefined1 *)(in_ECX + 0x80) = 1;
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  if (((*(char *)(in_ECX + 0x24) == '\0') || (0.0 <= *(float *)(in_ECX + 0x20))) ||
     (*(int *)(param_1 + 0xc4) != 0)) {
    if ((0.0 <= *(float *)(in_ECX + 0x20)) && (DAT_00c06104 != (int *)0x0)) {
      iVar2 = (**(code **)(*DAT_00c06104 + 0x74))();
      if (iVar2 != 4) {
        *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) - param_2;
      }
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined1 *)(in_ECX + 0x24) = 0;
    uStack_34 = 0x7a36c6;
    FUN_007a2ec1();
  }
  return;
}


