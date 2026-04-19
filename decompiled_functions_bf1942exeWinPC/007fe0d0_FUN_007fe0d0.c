// Function: FUN_007fe0d0
// Address: 007fe0d0


void __fastcall
FUN_007fe0d0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int *param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [12];
  undefined4 uStack_1c;
  char **_EndPtr;
  int _Radix;
  
  if (DAT_00a8fdf4 == 0) {
    FUN_007fde70();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_28,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  cVar2 = FUN_007fd810();
  if (cVar2 != '\0') {
    DAT_00a8fdf8 = param_2;
    switch(param_1) {
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0:
      FUN_007fddc0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x1:
      FUN_007fddc0();
      (**(code **)(*DAT_00a8fdf8 + 8))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2:
      (**(code **)(*param_2 + 0xc))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x3:
      (**(code **)(*param_2 + 0x10))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x4:
      iVar1 = *param_2;
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_1);
      atof(pcVar3);
      (**(code **)(iVar1 + 0x18))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000000);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x5:
      iVar1 = *param_2;
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_1);
      atof(pcVar3);
      (**(code **)(iVar1 + 0x1c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000000);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x6:
      iVar1 = *param_2;
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_1);
      atof(pcVar3);
      (**(code **)(iVar1 + 0x20))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000000);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x7:
      iVar1 = *param_2;
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_1);
      atoi(pcVar3);
      (**(code **)(iVar1 + 0x24))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000000);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x8:
      FUN_007fd890();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x9:
      FUN_007fd900();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xa:
      (**(code **)(*param_2 + 0x3c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xb:
      (**(code **)(*param_2 + 0x40))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xc:
      FUN_007fd9c0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xd:
      FUN_007fda30();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xe:
      FUN_007fdaa0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xf:
      iVar1 = *param_2;
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_1);
      atof(pcVar3);
      (**(code **)(iVar1 + 0x50))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000000);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x10:
      iVar1 = *param_2;
      _Radix = 10;
      _EndPtr = (char **)0x0;
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_1);
      uStack_1c = 0x7fe325;
      strtoul(pcVar3,_EndPtr,_Radix);
      (**(code **)(iVar1 + 0x54))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000000);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x12:
      FUN_007fdb10();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x13:
      FUN_007fdcd0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x14:
      (**(code **)(*param_2 + 0x38))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x15:
      FUN_007fdb80();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    case (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x16:
      FUN_007fdc00();
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


