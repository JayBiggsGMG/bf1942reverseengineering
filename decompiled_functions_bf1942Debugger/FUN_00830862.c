/*
 * Program: BF1942_r.exe
 * Function: FUN_00830862
 * Entry: 00830862
 * Naming: address-based
 */


void FUN_00830862(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *in_ECX;
  float10 fVar7;
  
  FUN_008318ec(param_6);
  *in_ECX = &PTR_FUN_00ba7f08;
  thunk_FUN_0047fed0();
  in_ECX[0x45] = param_2;
  in_ECX[0x46] = param_3;
  FUN_008008a6(0);
  FUN_008008a6(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x50),param_1);
  in_ECX[0x58] = 0xffffffff;
  in_ECX[0x57] = 0;
  FUN_00812265(0);
  *(undefined1 *)((int)in_ECX + 0x18e) = 0;
  in_ECX[0x5f] = 0;
  _vector_constructor_iterator_(in_ECX + 0x6a,0xc,2,FUN_0082d0c3);
  in_ECX[0x71] = 0;
  FUN_008035a1(0,0);
  FUN_008034ec(0,0);
  in_ECX[0x21] = param_4;
  in_ECX[0x22] = param_5;
  in_ECX[0x23] = param_4;
  in_ECX[0x24] = param_5;
  *(undefined1 *)(in_ECX + 99) = 1;
  *(undefined1 *)((int)in_ECX + 0x18d) = 1;
  iVar1 = (**(code **)(*DAT_00d34f40 + 4))();
  pvVar2 = (void *)thunk_FUN_00494ed3(iVar1 << 3);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,8,iVar1,(_func_void_ptr_void_ptr *)&LAB_00723a0b);
  }
  param_6 = 0;
  in_ECX[0x47] = pvVar2;
  iVar1 = (**(code **)(*DAT_00d34f40 + 4))();
  if (iVar1 != 0) {
    do {
      iVar1 = in_ECX[0x47];
      *(undefined4 *)(iVar1 + param_6 * 8) = param_4;
      *(undefined4 *)(iVar1 + 4 + param_6 * 8) = param_5;
      param_6 = param_6 + 1;
      uVar3 = (**(code **)(*DAT_00d34f40 + 4))();
    } while (param_6 < uVar3);
  }
  in_ECX[0x59] = 0x19;
  in_ECX[0x5a] = 0x19;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x54))();
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  thunk_FUN_00494ed3(iVar1);
  uVar4 = FUN_00810be3();
  in_ECX[0x61] = uVar4;
  thunk_FUN_00494ed3(iVar1);
  uVar4 = FUN_00810be3();
  in_ECX[0x62] = uVar4;
  iVar6 = iVar1 * 0xc + 4;
  piVar5 = (int *)thunk_FUN_00494ed3(iVar6);
  if (piVar5 != (int *)0x0) {
    *piVar5 = iVar1;
    _vector_constructor_iterator_(piVar5 + 1,0xc,iVar1,FUN_0082d158);
  }
  uVar4 = FUN_0082b0f9();
  in_ECX[100] = uVar4;
  piVar5 = (int *)thunk_FUN_00494ed3(iVar6);
  if (piVar5 != (int *)0x0) {
    *piVar5 = iVar1;
    _vector_constructor_iterator_(piVar5 + 1,0xc,iVar1,FUN_0082d158);
  }
  uVar4 = FUN_0082b0f9();
  in_ECX[0x65] = uVar4;
  piVar5 = (int *)thunk_FUN_00494ed3(iVar6);
  if (piVar5 != (int *)0x0) {
    *piVar5 = iVar1;
    _vector_constructor_iterator_(piVar5 + 1,0xc,iVar1,(_func_void_ptr_void_ptr *)&LAB_0083084e);
  }
  uVar4 = FUN_0082b16f();
  in_ECX[0x66] = uVar4;
  piVar5 = (int *)thunk_FUN_00494ed3(iVar6);
  if (piVar5 != (int *)0x0) {
    *piVar5 = iVar1;
    _vector_constructor_iterator_(piVar5 + 1,0xc,iVar1,(_func_void_ptr_void_ptr *)&LAB_0083084e);
  }
  uVar4 = FUN_0082b16f();
  in_ECX[0x67] = uVar4;
  piVar5 = (int *)thunk_FUN_00494ed3(iVar6);
  if (piVar5 != (int *)0x0) {
    *piVar5 = iVar1;
    _vector_constructor_iterator_(piVar5 + 1,0xc,iVar1,(_func_void_ptr_void_ptr *)&LAB_0082f425);
  }
  uVar4 = FUN_0082b1e5();
  in_ECX[0x68] = uVar4;
  piVar5 = (int *)thunk_FUN_00494ed3(iVar6);
  if (piVar5 != (int *)0x0) {
    *piVar5 = iVar1;
    _vector_constructor_iterator_(piVar5 + 1,0xc,iVar1,(_func_void_ptr_void_ptr *)&LAB_0082f425);
  }
  uVar4 = FUN_0082b1e5();
  in_ECX[0x69] = uVar4;
  iVar6 = 0;
  *(undefined1 *)(in_ECX + 0x60) = 1;
  *(undefined1 *)((int)in_ECX + 0x181) = 1;
  if (0 < iVar1) {
    do {
      *(undefined1 *)(iVar6 + in_ECX[0x61]) = 1;
      *(undefined1 *)(iVar6 + in_ECX[0x62]) = 1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  fVar7 = (float10)FUN_005ae6e8();
  in_ECX[0x26] = (float)fVar7;
  fVar7 = (float10)FUN_005ae6e8();
  in_ECX[0x27] = (float)fVar7;
  in_ECX[0x70] = in_ECX[0x26];
  return;
}


