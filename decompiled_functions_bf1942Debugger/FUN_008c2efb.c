/*
 * Program: BF1942_r.exe
 * Function: FUN_008c2efb
 * Entry: 008c2efb
 * Naming: address-based
 */


undefined4 FUN_008c2efb(char param_1,char param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  int *in_ECX;
  char in_DL;
  float10 fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  float local_c;
  int *local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIPlanInterpreter\\BoatControl.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x35b;
  *param_3 = 1;
  if (in_DL != '\0') {
    uVar2 = (**(code **)(*in_ECX + 0xcc))();
    piVar3 = (int *)FUN_007f13a4(uVar2);
    if (piVar3 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"botInfo");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"AIPlanInterpreter\\BoatControl.cpp");
      FUN_006018db(3,local_28,0x362,local_44);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    if (piVar3 == (int *)0xffffffdc) {
      local_8 = (int *)0x0;
    }
    else {
      local_8 = (int *)piVar3[0xb];
    }
    if (local_8 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"botMobile");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"AIPlanInterpreter\\BoatControl.cpp");
      FUN_006018db(3,local_44,0x365,local_28);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    iVar1 = (**(code **)(*piVar3 + 0x24))();
    pfVar4 = (float *)(**(code **)(*local_8 + 0x10))();
    local_8 = (int *)(*pfVar4 * *(float *)(iVar1 + 0x20) +
                     pfVar4[1] * *(float *)(iVar1 + 0x24) + pfVar4[2] * *(float *)(iVar1 + 0x28));
    thunk_FUN_00422159(0,0);
    thunk_FUN_00422159(2,0);
    thunk_FUN_00422159(1,0);
    fVar5 = (float10)thunk_FUN_004273cc(local_8);
    if (fVar5 <= (float10)1.0) {
      thunk_FUN_00422159(3,0);
    }
    else {
      fVar5 = (float10)thunk_FUN_004273cc(local_8);
      if (fVar5 <= (float10)0.03) {
        fVar5 = (float10)FUN_0056a7c2(local_8);
      }
      else {
        fVar5 = (float10)thunk_FUN_004273cc(local_8);
        fVar5 = (float10)FUN_008c2ed8((float)(fVar5 * (float10)9.0 + (float10)1.0));
        local_c = (float)fVar5;
        fVar5 = (float10)FUN_0056a7c2(local_8);
        fVar5 = fVar5 * (float10)local_c;
      }
      thunk_FUN_00422159(3,(float)-fVar5);
      *param_3 = 0;
    }
  }
  if (param_1 != '\0') {
    thunk_FUN_00422159(4,0);
    thunk_FUN_00422159(5,0);
  }
  if (param_2 != '\0') {
    thunk_FUN_00422159(8,0);
    thunk_FUN_00422159(0x17,0);
    thunk_FUN_00422159(0xe,0);
    thunk_FUN_00422159(0xf,0);
    thunk_FUN_00422159(0x10,0);
    thunk_FUN_00422159(0x11,0);
    thunk_FUN_00422159(0x12,0);
    thunk_FUN_00422159(0x13,0);
    thunk_FUN_00422159(0x1d,0);
    thunk_FUN_00422159(0x1c,0);
    thunk_FUN_00422159(10,0);
    thunk_FUN_00422159(0x18,0);
  }
  return 1;
}


