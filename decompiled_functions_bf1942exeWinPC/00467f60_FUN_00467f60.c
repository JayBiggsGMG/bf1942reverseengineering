// Function: FUN_00467f60
// Address: 00467f60


void __thiscall FUN_00467f60(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *unaff_ESI;
  float *unaff_retaddr;
  undefined4 uStack_28;
  uint uStack_c;
  undefined4 *puStack_4;
  
  if (param_2 == (undefined4 *)0x0) {
    *param_3 = 0;
    return;
  }
  uStack_28 = DAT_008de480;
  piVar1 = (int *)(**(code **)(*(int *)param_2[0x13] + 8))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x90))(&stack0xffffffe0);
    if (uStack_c < 0x10) {
      unaff_ESI = &stack0xffffffe0;
    }
    uVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x8c))(unaff_ESI);
    *puStack_4 = uVar2;
    iVar3 = (**(code **)(*piVar1 + 0x98))();
    *unaff_retaddr = (float)iVar3;
    puStack_4 = (undefined4 *)FUN_00804af0();
    if ((*(int *)(param_1 + 0x44) != 0x3fc00000) && (*(char *)(param_1 + 0x3c) == '\0')) {
      puStack_4 = (undefined4 *)FUN_00804af0();
    }
    *unaff_retaddr = (float)(int)puStack_4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_28);
    return;
  }
  *param_2 = 0;
  return;
}


