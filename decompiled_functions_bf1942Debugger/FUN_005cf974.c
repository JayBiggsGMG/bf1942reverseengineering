/*
 * Program: BF1942_r.exe
 * Function: FUN_005cf974
 * Entry: 005cf974
 * Naming: address-based
 */


uint FUN_005cf974(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  int *in_ECX;
  undefined4 *puVar4;
  
  uVar3 = FUN_005cf455(param_1);
  puVar4 = *(undefined4 **)(*in_ECX + uVar3 * 4);
  while( true ) {
    if (puVar4 == (undefined4 *)0x0) {
      return uVar3 & 0xffffff00;
    }
    bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(puVar4 + 1),param_1);
    uVar3 = CONCAT31(extraout_var,bVar2);
    if (bVar2) break;
    puVar4 = (undefined4 *)*puVar4;
  }
  uVar1 = puVar4[8];
  *param_2 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


