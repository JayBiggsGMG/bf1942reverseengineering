/*
 * Program: BF1942_r.exe
 * Function: FUN_0065730f
 * Entry: 0065730f
 * Naming: address-based
 */


void FUN_0065730f(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "geometry.tesselation";
  *in_ECX = &PTR_LAB_00b6ccb8;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 1;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 1;
  in_ECX[0x13] = "BaseVector2<uint>";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_10 = 0x657364;
  FUN_0064ff1a();
  in_ECX[0x14] = "BaseVector2<uint>";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"BaseVector2<uint>");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


