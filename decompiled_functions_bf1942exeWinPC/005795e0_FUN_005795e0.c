// Function: FUN_005795e0
// Address: 005795e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005795e0(int *param_1,float param_2,float param_3)

{
  int iVar1;
  float *pfVar2;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined1 local_100 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  FUN_005093c0(0x2000200);
  iVar1 = FUN_00508de0();
  if (*(int **)(iVar1 + 0x60) == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar1 = FUN_005821a0(4,local_f8,0,local_dc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "No physicsNodeComp!");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  }
  else {
    pfVar2 = (float *)(**(code **)(**(int **)(iVar1 + 0x60) + 0x38))();
    fStack_134 = param_3 * *pfVar2;
    fStack_130 = param_3 * pfVar2[1];
    fStack_12c = param_3 * pfVar2[2];
    fStack_11c = fStack_134;
    fStack_118 = fStack_130;
    fStack_114 = fStack_12c;
    iVar1 = (**(code **)(*(int *)param_1[0x19] + 100))();
    if (iVar1 == DAT_008dcc28) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x34))();
      fStack_128 = *pfVar2 - fStack_134;
      fStack_124 = pfVar2[1] - fStack_130;
      fStack_120 = pfVar2[2] - fStack_12c;
      fStack_110 = fStack_128;
      fStack_10c = fStack_124;
      fStack_108 = fStack_120;
      (**(code **)(*DAT_0097d764 + 0x30))(&fStack_110,&fStack_134,&DAT_009a20a0,local_100,0);
    }
    else {
      fStack_104 = (fStack_134 * fStack_134 + fStack_130 * fStack_130 + fStack_12c * fStack_12c) *
                   _DAT_008d5c04 + _DAT_008c53c8;
      fStack_11c = fStack_134 * _DAT_008c4220;
      fStack_118 = fStack_130 * _DAT_008c4220;
      fStack_114 = fStack_12c * _DAT_008c4220;
      pfVar2 = (float *)(**(code **)(*param_1 + 0x34))();
      fStack_128 = *pfVar2 - fStack_11c;
      fStack_124 = pfVar2[1] - fStack_118;
      fStack_120 = pfVar2[2] - fStack_114;
      fStack_110 = fStack_128;
      fStack_10c = fStack_124;
      fStack_108 = fStack_120;
      (**(code **)(*DAT_0097d764 + 0x38))(&fStack_110,fStack_104 + param_2,&DAT_009a20a0,local_100);
    }
  }
  if (DAT_009a20a4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_009a20a8 - DAT_009a20a4 >> 2;
  }
  DAT_00974e48 = DAT_00974e48 + iVar1;
  return;
}


