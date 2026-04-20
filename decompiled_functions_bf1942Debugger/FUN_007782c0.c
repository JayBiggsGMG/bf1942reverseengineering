/*
 * Program: BF1942_r.exe
 * Function: FUN_007782c0
 * Entry: 007782c0
 * Naming: address-based
 */


void FUN_007782c0(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [20];
  undefined4 uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == (float *)0x0) {
    return;
  }
  fVar2 = *param_1;
  if ((*(char *)(*(int *)(in_ECX + 8) + 0x5c) != '\0') && (*(int *)(DAT_00c1de90 + 0x264) == 2)) {
    fVar3 = fVar2 + *(float *)(in_ECX + 0x10);
    *(float *)(in_ECX + 0x10) = fVar3;
    if (fVar3 <= 15.0) goto LAB_00778312;
    FUN_00777eab();
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
LAB_00778312:
  if (*(char *)(in_ECX + 0x29d) == '\0') {
    fVar3 = 0.0;
  }
  else {
    if (6.0 < *(float *)(in_ECX + 0x2a0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_48,"ADD_SERVER_TIME_OUT");
      FUN_0077e1a1();
      *(undefined1 *)(in_ECX + 0x29d) = 0;
    }
    fVar3 = fVar2 + *(float *)(in_ECX + 0x2a0);
  }
  *(float *)(in_ECX + 0x2a0) = fVar3;
  if ((*(char *)(in_ECX + 0x29c) != '\0') && (*(int *)(DAT_00c059c0 + 4) != 0)) {
    uStack_34 = 0x778387;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"gamespy")
    ;
    uStack_34 = 0x778392;
    cVar4 = FUN_004be029();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (cVar4 == '\0') {
      *(undefined1 *)(in_ECX + 0x29c) = 0;
    }
  }
  if (*(int *)(in_ECX + 800) == 0) {
    if (*(int *)(in_ECX + 0x310) != 0) {
      pfVar1 = (float *)(in_ECX + 0x31c);
      *pfVar1 = *pfVar1 - fVar2;
      if (*(int *)(in_ECX + 0x310) == 1) {
        FUN_00776c1f();
      }
      *pfVar1 = 0.05;
    }
  }
  else {
    *(float *)(in_ECX + 0x324) = *(float *)(in_ECX + 0x324) - fVar2;
    if (*(int *)(in_ECX + 800) == 1) {
      uStack_34 = 0x7783d6;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"gamespy");
      uStack_34 = 0x7783e7;
      uVar6 = FUN_004bdaa1();
      *(undefined4 *)(in_ECX + 800) = uVar6;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    *(undefined4 *)(in_ECX + 0x324) = 0x3d4ccccd;
  }
  uVar5 = FUN_007751fe();
  *(undefined1 *)(in_ECX + 0x328) = uVar5;
  uVar5 = 0;
  if ((((0 < *(int *)(in_ECX + 0x14)) || (0 < *(int *)(in_ECX + 0x18))) ||
      (0 < *(int *)(in_ECX + 0x1c))) || (0 < *(int *)(DAT_00c1de90 + 0x2d0))) {
    uVar5 = 1;
  }
  *(undefined1 *)(in_ECX + 0x329) = uVar5;
  return;
}


