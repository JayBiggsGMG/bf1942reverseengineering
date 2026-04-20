/*
 * Program: BF1942_r.exe
 * Function: FUN_006aec8d
 * Entry: 006aec8d
 * Naming: address-based
 */


void FUN_006aec8d(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 - (int)in_ECX;
  iVar4 = 2;
  puVar1 = in_ECX;
  do {
    *puVar1 = *(undefined4 *)(iVar3 + (int)puVar1);
    puVar1 = puVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 2;
  puVar1 = in_ECX;
  do {
    puVar2 = puVar1 + 2;
    *puVar2 = *(undefined4 *)((int)puVar2 + iVar3);
    puVar1[3] = *(undefined4 *)((int)puVar1 + iVar3 + 0xc);
    iVar4 = iVar4 + -1;
    puVar1 = puVar2;
  } while (iVar4 != 0);
  in_ECX[6] = *(undefined4 *)(param_1 + 0x18);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 7),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1c));
  return;
}


