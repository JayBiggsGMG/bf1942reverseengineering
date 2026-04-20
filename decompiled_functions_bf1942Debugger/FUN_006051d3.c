/*
 * Program: BF1942_r.exe
 * Function: FUN_006051d3
 * Entry: 006051d3
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_006051d3(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *param_1,ushort param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  ushort *puVar3;
  ushort local_2004 [4094];
  undefined4 uStack_8;
  
  uStack_8 = 0x6051e0;
  iVar2 = 0;
  for (puVar3 = local_2004;
      (iVar1 = (**(code **)(*(int *)*in_ECX + 0xc))(puVar3,2), iVar1 == 2 && (*puVar3 != param_2));
      puVar3 = puVar3 + 1) {
    iVar2 = iVar2 + 1;
  }
  local_2004[iVar2] = 0;
  if (iVar2 != 0) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=(param_1,local_2004);
  }
  return iVar2 != 0;
}


