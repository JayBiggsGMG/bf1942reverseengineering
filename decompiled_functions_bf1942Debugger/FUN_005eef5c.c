/*
 * Program: BF1942_r.exe
 * Function: FUN_005eef5c
 * Entry: 005eef5c
 * Naming: address-based
 */


void FUN_005eef5c(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [20];
  undefined4 uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0x1e4;
  uStack_18 = 0x5eef6c;
  iVar2 = thunk_FUN_00494e6c();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    uStack_14 = 0x5eef78;
    iVar2 = FUN_005eeece();
  }
  uStack_14 = 0x300;
  *in_ECX = iVar2;
  uStack_18 = 0x5eef88;
  iVar2 = thunk_FUN_00494e6c();
  if (iVar2 == 0) {
    uStack_14 = 0;
  }
  else {
    uStack_14 = 0x5eef94;
    uStack_14 = FUN_006bd80a();
  }
  piVar1 = in_ECX + 1;
  uStack_18 = 0x5eefa3;
  FUN_005ee88c();
  if ((int *)*piVar1 != (int *)0x0) {
    iVar2 = *(int *)*piVar1;
    uStack_34 = 0x5eefbb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2c,"tracksBump");
    (**(code **)(iVar2 + 0x20))();
    iVar2 = *(int *)*piVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_48,"tracks");
    (**(code **)(iVar2 + 0x1c))();
  }
  if ((*in_ECX != 0) && (*piVar1 != 0)) {
    *(undefined1 *)(in_ECX + 5) = *(undefined1 *)((int)in_ECX + 0x15);
  }
  return;
}


