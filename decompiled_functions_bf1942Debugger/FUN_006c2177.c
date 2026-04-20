/*
 * Program: BF1942_r.exe
 * Function: FUN_006c2177
 * Entry: 006c2177
 * Naming: address-based
 */


void FUN_006c2177(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  undefined1 local_14 [16];
  
  bVar1 = std::operator==(in_EDX,"+");
  if ((bVar1) || (bVar1 = std::operator==(in_EDX,"add"), bVar1)) {
    puVar2 = (undefined4 *)FUN_006c201e(local_14,&stack0x00000014);
  }
  else {
    bVar1 = std::operator==(in_EDX,"-");
    if ((!bVar1) && (bVar1 = std::operator==(in_EDX,(char *)&PTR_LAB_00627570_3_00b7c6d8), !bVar1))
    {
      return;
    }
    puVar2 = (undefined4 *)FUN_006a40ff(local_14,&stack0x00000014);
  }
  *in_ECX = *puVar2;
  in_ECX[1] = puVar2[1];
  in_ECX[2] = puVar2[2];
  in_ECX[3] = puVar2[3];
  return;
}


