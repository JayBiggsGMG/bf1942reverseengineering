/*
 * Program: BF1942_r.exe
 * Function: FUN_00500be0
 * Entry: 00500be0
 * Naming: address-based
 */


void FUN_00500be0(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  float local_10;
  float local_c;
  float local_8;
  
  FUN_005ad847(param_1);
  in_ECX[0x47] = &PTR_LAB_00b3862c;
  *in_ECX = &PTR_LAB_00b38708;
  in_ECX[0x1b] = &PTR_LAB_00b386f4;
  in_ECX[0x47] = &PTR_LAB_00b386dc;
  in_ECX[0x48] = 1;
  in_ECX[0x49] = *(undefined4 *)(param_1 + 0x1e8);
  in_ECX[0x4a] = *(undefined4 *)(param_1 + 0x1ec);
  in_ECX[0x4b] = *(undefined4 *)(param_1 + 0x1f0);
  pfVar1 = (float *)FUN_00500938();
  local_10 = *(float *)(param_1 + 500) + *pfVar1;
  local_c = pfVar1[1] + *(float *)(param_1 + 0x1f8);
  local_8 = pfVar1[2] + *(float *)(param_1 + 0x1fc);
  in_ECX[0x4c] = local_10;
  in_ECX[0x4d] = local_c;
  in_ECX[0x4e] = local_8;
  in_ECX[0x4f] = *(float *)(param_1 + 500);
  in_ECX[0x50] = *(undefined4 *)(param_1 + 0x1f8);
  in_ECX[0x51] = *(undefined4 *)(param_1 + 0x1fc);
  in_ECX[0x52] = *(float *)(param_1 + 0x200);
  in_ECX[0x53] = *(undefined4 *)(param_1 + 0x204);
  in_ECX[0x54] = -(float)in_ECX[0x52];
  *(undefined1 *)(in_ECX + 0x55) = *(undefined1 *)(param_1 + 0x20c);
  iVar2 = FUN_004d4d0e();
  if (*(char *)(iVar2 + 0x70) != '\0') {
    iVar2 = FUN_004d4d0e();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(iVar2 + 0x74));
    FUN_0057b616();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  return;
}


