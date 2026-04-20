/*
 * Program: BF1942_r.exe
 * Function: FUN_0059b6df
 * Entry: 0059b6df
 * Naming: address-based
 */


void FUN_0059b6df(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "colorRGBAOverTime";
  uStack_30 = 0x3f800000;
  uStack_2c = 0x3f800000;
  uStack_28 = 0x3f800000;
  *in_ECX = &PTR_LAB_00b52198;
  uStack_24 = 0x3f800000;
  uStack_34 = 0x59b72a;
  FUN_00591936();
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 1;
  uVar1 = DAT_00c5660c;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[6] = 1;
  in_ECX[0x13] = "OverTimeVec4Distribution";
  uStack_28 = 0x59b75b;
  FUN_00591985();
  in_ECX[0x14] = "OverTimeVec4Distribution";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_3c,"OverTimeVec4Distribution");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


