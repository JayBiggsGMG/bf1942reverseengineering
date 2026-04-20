/*
 * Program: BF1942_r.exe
 * Function: FUN_00651aa1
 * Entry: 00651aa1
 * Naming: address-based
 */


void FUN_00651aa1(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "billboardResolution";
  *in_ECX = &PTR_LAB_00b6b870;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 1;
  uVar1 = DAT_00c5660c;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[6] = 1;
  in_ECX[0x13] = "BaseVector3<uint>";
  uStack_10 = 0x651aeb;
  FUN_0064ff1a();
  in_ECX[0x14] = "BaseVector3<uint>";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"BaseVector3<uint>");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


