// Function: FUN_00538370
// Address: 00538370


void __fastcall FUN_00538370(int *param_1)

{
  int *piVar1;
  float *pfVar2;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x70))();
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x34))();
  fStack_44 = pfVar2[2];
  fStack_4c = *pfVar2;
  pfVar2 = (float *)(**(code **)(*param_1 + 0x34))();
  fStack_4c = fStack_4c - *pfVar2;
  fStack_48 = fStack_44 - pfVar2[2];
  fStack_40 = fStack_4c;
  fStack_38 = fStack_48;
  FUN_005382e0(&fStack_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_1c,"DirectionArrow");
  piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(abStack_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
    (**(code **)(*piVar1 + 0x10))();
    fStack_24 = fStack_3c;
    pfVar2 = (float *)(**(code **)(*param_1 + 0x34))();
    fStack_38 = fStack_44 + *pfVar2;
    fStack_4c = pfVar2[1];
    fStack_48 = fStack_24 + pfVar2[2];
    fStack_34 = fStack_4c;
    fStack_30 = fStack_48;
    (**(code **)(*piVar1 + 0x38))(&fStack_38);
  }
  return;
}


