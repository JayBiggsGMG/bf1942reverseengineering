// Function: FUN_007d4e50
// Address: 007d4e50


undefined4 __fastcall FUN_007d4e50(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x60)) {
    do {
      iVar1 = *(int *)(param_1 + 0x54);
      if (((iVar1 != 0) && (local_4 < (uint)(*(int *)(param_1 + 0x58) - iVar1 >> 2))) &&
         (iVar1 = *(int *)(iVar1 + local_4 * 4), iVar1 != 0)) {
        puVar4 = *(undefined4 **)(iVar1 + 8);
        if (puVar4 != *(undefined4 **)(iVar1 + 0xc)) {
          do {
            this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   *puVar4;
            if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
              std::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ::
              ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)(this + 0x1c));
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
              FUN_0045bb60(this);
            }
            puVar4 = puVar4 + 1;
          } while (puVar4 != *(undefined4 **)(iVar1 + 0xc));
        }
        if (*(int *)(iVar1 + 8) != 0) {
          FUN_0045bb60(*(int *)(iVar1 + 8));
        }
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        FUN_004afba0(0,0);
      }
      local_4 = local_4 + 1;
    } while ((int)local_4 < *(int *)(param_1 + 0x60));
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    if ((*(int *)(param_1 + 0x68) != 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
      FUN_007d4e50();
    }
    return 1;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x6c);
  iVar2 = *(int *)(iVar1 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar1;
    piVar3[1] = iVar2;
    piVar3[2] = 8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00468bd0(1);
}


