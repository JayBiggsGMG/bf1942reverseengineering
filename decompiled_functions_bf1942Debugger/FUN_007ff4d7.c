/*
 * Program: BF1942_r.exe
 * Function: FUN_007ff4d7
 * Entry: 007ff4d7
 * Naming: address-based
 */


void FUN_007ff4d7(int *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int *in_ECX;
  
  bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 7),"LcvpAI");
  if (bVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 7));
  }
  if (*in_ECX == 0) {
    thunk_FUN_00494ed3(0x18);
    iVar4 = FUN_007ff2e9();
    *in_ECX = iVar4;
    iVar4 = 0;
    do {
      *(undefined4 *)(iVar4 + *in_ECX) = 0;
      iVar4 = iVar4 + 4;
    } while (iVar4 < 0x18);
  }
  iVar4 = (**(code **)(*param_1 + 8))();
  if (*(int *)(*in_ECX + iVar4 * 4) != 0) {
    iVar4 = (**(code **)(*param_1 + 8))();
    puVar1 = *(undefined4 **)(*in_ECX + iVar4 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  iVar4 = (**(code **)(*param_1 + 8))();
  *(int **)(*in_ECX + iVar4 * 4) = param_1;
  bVar3 = (**(code **)(*param_1 + 8))();
  in_ECX[1] = in_ECX[1] | 1 << (bVar3 & 0x1f);
  return;
}


