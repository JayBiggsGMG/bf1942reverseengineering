/*
 * Program: BF1942_r.exe
 * Function: FUN_007a4ebe
 * Entry: 007a4ebe
 * Naming: address-based
 */


void FUN_007a4ebe(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_2c [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar2 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x35c) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x35c);
  }
  do {
    if (puVar2 == *(undefined4 **)(in_ECX + 0x35c)) {
      uStack_18 = 0x7a4efa;
      iVar3 = thunk_FUN_00494e6c();
      if (iVar3 != 0) {
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_2c,
                   (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)&stack0x0000000c);
        FUN_007a4553(param_1,param_2);
      }
      uStack_18 = *(undefined4 *)(in_ECX + 0x35c);
      uStack_1c = 0x7a4f42;
      FUN_007a4876();
LAB_007a4f42:
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&stack0x0000000c);
      return;
    }
    piVar1 = (int *)puVar2[2];
    if ((*piVar1 == param_1) && (piVar1[1] == param_2)) {
      uStack_18 = 0x7a4f2d;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(piVar1 + 2),
                  (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)&stack0x0000000c);
      goto LAB_007a4f42;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}


