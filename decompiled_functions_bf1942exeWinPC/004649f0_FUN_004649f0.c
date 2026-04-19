// Function: FUN_004649f0
// Address: 004649f0


undefined4 __fastcall FUN_004649f0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  *(undefined4 *)(param_1 + 0xe4) = 0;
  (**(code **)(*DAT_009a99d8 + 0x54))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"texture/white.tga");
  piVar1 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = (**(code **)(*piVar1 + 8))(DAT_00903a78);
  if (iVar2 == 0) {
    (**(code **)(*piVar1 + 4))();
    return 0;
  }
  (**(code **)(*DAT_009a99d8 + 0x54))(1);
  iVar3 = FUN_0045baf0(0x38);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00608a70(iVar2,&stack0xffffffcc,&stack0xffffffc4,2,0x3f000000);
  }
  *(undefined4 *)(param_1 + 0xe4) = uVar4;
  FUN_006084c0(1);
  FUN_006084e0(0x3f4ccccd);
  return 1;
}


