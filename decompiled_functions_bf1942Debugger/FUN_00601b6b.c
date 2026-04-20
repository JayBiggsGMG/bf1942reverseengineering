/*
 * Program: BF1942_r.exe
 * Function: FUN_00601b6b
 * Entry: 00601b6b
 * Naming: address-based
 */


undefined4
FUN_00601b6b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  bool bVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_006019c1(param_1);
  puVar3 = (undefined4 *)0x0;
  puVar4 = *(undefined4 **)(iVar2 * 4 + *in_ECX);
  while( true ) {
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(puVar4 + 1),param_1);
    if (bVar1) break;
    puVar3 = puVar4;
    puVar4 = (undefined4 *)*puVar4;
  }
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 * 4 + *in_ECX) = *puVar4;
  }
  else {
    *puVar3 = *puVar4;
  }
  FUN_00601956();
  thunk_FUN_00494f3a(puVar4);
  return 1;
}


