/*
 * Program: BF1942_r.exe
 * Function: FUN_0080595d
 * Entry: 0080595d
 * Naming: address-based
 */


void FUN_0080595d(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_3 + -5 + (param_4 - param_2) * 2;
  *in_ECX = &PTR_FUN_00ba3954;
  iVar2 = iVar3;
  if (iVar3 < 2) {
    iVar2 = 1;
  }
  in_ECX[1] = 1 << ((byte)iVar2 & 0x1f);
  if (iVar3 < 2) {
    iVar3 = 1;
  }
  in_ECX[2] = iVar3;
  in_ECX[6] = param_5 - param_4;
  in_ECX[3] = 1 << ((byte)param_4 & 0x1f);
  in_ECX[8] = param_6 - param_4;
  in_ECX[5] = 1 << ((byte)(param_5 - param_4) & 0x1f);
  in_ECX[9] = param_3;
  in_ECX[4] = param_4;
  in_ECX[7] = 1 << ((byte)(param_6 - param_4) & 0x1f);
  in_ECX[0xb] = param_2;
  in_ECX[10] = 1 << ((byte)param_3 & 0x1f);
  iVar3 = 0;
  in_ECX[0xc] = (param_3 - param_2) + param_4;
  FUN_00804ec5(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x12),param_1);
  uVar1 = FUN_0060ffa4(0,0);
  in_ECX[0x19] = uVar1;
  FUN_0080536f(0);
  FUN_0080536f(0xffffffff);
  for (puVar4 = (undefined4 *)in_ECX[0xf];
      (puVar4 != (undefined4 *)in_ECX[0x10] && (*(int *)*puVar4 != 0)); puVar4 = puVar4 + 1) {
  }
  uVar1 = thunk_FUN_00494ed3((in_ECX[5] << ((byte)in_ECX[8] & 0x1f)) << 2);
  in_ECX[0xd] = uVar1;
  if (0 < (int)(in_ECX[5] << ((byte)in_ECX[8] & 0x1f))) {
    do {
      *(undefined4 *)(in_ECX[0xd] + iVar3 * 4) = *puVar4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(in_ECX[5] << ((byte)in_ECX[8] & 0x1f)));
  }
  return;
}


