/*
 * Program: BF1942_r.exe
 * Function: FUN_007067f1
 * Entry: 007067f1
 * Naming: address-based
 */


void FUN_007067f1(void)

{
  undefined4 *in_ECX;
  float10 fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  float local_10;
  float local_c;
  float local_8;
  
  in_ECX[2] = &PTR_LAB_00b68fd4;
  in_ECX[3] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b828d0;
  in_ECX[2] = &PTR_LAB_00b828b8;
  in_ECX[3] = &PTR_LAB_00b828a8;
  in_ECX[4] = 1;
  FUN_0070614a();
  _vector_constructor_iterator_(in_ECX + 8,0x10,4,(_func_void_ptr_void_ptr *)&LAB_00705d33);
  FUN_005aeb25();
  FUN_005aeb25();
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  *(undefined1 *)(in_ECX + 0x31) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x32));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x39));
  in_ECX[0x41] = 0x461c4000;
  in_ECX[0x40] = 1;
  in_ECX[0x42] = 0x461c4000;
  *(undefined1 *)(in_ECX + 0x43) = 0;
  in_ECX[0x46] = 8;
  in_ECX[0x44] = 0x80;
  in_ECX[0x45] = 0x80;
  in_ECX[0x47] = 0x3f800000;
  in_ECX[0x48] = 0x3f800000;
  in_ECX[0x49] = 0x3f800000;
  in_ECX[0x4a] = 0x3f800000;
  in_ECX[0x4b] = 0x3f800000;
  in_ECX[0x4c] = 0x3f800000;
  in_ECX[0x4d] = 0x3f800000;
  in_ECX[0x4e] = 0x3f800000;
  in_ECX[0x4f] = 0x3f800000;
  in_ECX[0x50] = 0x3e99999a;
  in_ECX[0x51] = 0x3e99999a;
  in_ECX[0x52] = 0x3e99999a;
  in_ECX[0x53] = 0x3e4ccccd;
  in_ECX[0x54] = 0x3e4ccccd;
  in_ECX[0x55] = 0;
  in_ECX[0x57] = 0x3f800000;
  in_ECX[0x56] = 0x41200000;
  *(undefined1 *)(in_ECX + 0x58) = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  *(undefined1 *)((int)in_ECX + 0x175) = 0;
  FUN_00705ac3(0);
  FUN_004f061e(0);
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x6c] = 0;
  FUN_00633a28(0);
  FUN_00633a71(0);
  fVar1 = (float10)FUN_005687fa();
  local_8 = (float)(fVar1 * (float10)3.1415927 + fVar1 * (float10)3.1415927);
  local_10 = 0.0;
  local_c = 0.0;
  fVar1 = (float10)thunk_FUN_0049a05d(local_8);
  local_c = (float)fVar1;
  fVar1 = (float10)FUN_00568715(local_8);
  local_10 = (float)fVar1;
  local_8 = (float)thunk_FUN_00494e6c(0x38);
  if (local_8 == 0.0) {
    uVar2 = 0;
  }
  else {
    pfVar4 = &local_10;
    uVar3 = 0x3e4ccccd;
    uVar2 = 0x3f800000;
    fVar1 = (float10)FUN_005687fa(0x3f800000,0x3e4ccccd,pfVar4);
    uVar2 = FUN_00751795(0,0x41200000,0x40200000,0x3f800000,0,(float)(fVar1 * (float10)0.1),uVar2,
                         uVar3,pfVar4);
  }
  in_ECX[0x5c] = uVar2;
  return;
}


