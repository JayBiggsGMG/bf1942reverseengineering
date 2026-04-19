// Function: FUN_00615ab0
// Address: 00615ab0


void __thiscall FUN_00615ab0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [12];
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  
  iVar1 = param_2;
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 10);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_2 + 0x100);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_2 + 0x104);
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_2 + 0x108);
  iStack_18 = 0x615b1a;
  FUN_006150a0();
  iStack_18 = 0x615b2c;
  FUN_00615260();
  if ((undefined1 *)(param_1 + 0x15c) != (undefined1 *)(iVar1 + 0x15c)) {
    iStack_18 = **(undefined4 **)(param_1 + 0x160);
    puStack_1c = &param_2;
    uStack_20 = 0x615b4f;
    FUN_0046a5c0();
    *(undefined1 *)(param_1 + 0x15c) = *(undefined1 *)(iVar1 + 0x15c);
    iStack_18 = 0x615b5b;
    FUN_00614ab0();
  }
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar1 + 0x38);
  iStack_18 = 0x615b6e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x3c),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (iVar1 + 0x3c));
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(iVar1 + 0xe0);
  iStack_18 = 0x615b8d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xe4),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (iVar1 + 0xe4));
  if (*(int *)(iVar1 + 0x10) == 0) {
    param_2 = 0;
  }
  else {
    param_2 = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10)) / 0x1c;
  }
  iVar4 = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  FUN_0044c430(iVar4);
  puStack_1c = (undefined4 *)0x615bd9;
  iStack_18 = iVar4;
  FUN_004afba0();
  iVar2 = 0;
  if (0 < iVar4) {
    iVar4 = 0;
    do {
      iStack_18 = 0x615bf2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(param_1 + 0x10) + iVar4),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(iVar1 + 0x10) + iVar4));
      *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar2 * 4) =
           *(undefined4 *)(*(int *)(iVar1 + 0x20) + iVar2 * 4);
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (iVar2 < param_2);
  }
  puVar3 = (undefined4 *)(iVar1 + 0x58);
  puVar5 = (undefined4 *)(param_1 + 0x58);
  for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = (undefined4 *)(iVar1 + 0x9c);
  puVar5 = (undefined4 *)(param_1 + 0x9c);
  for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = (undefined4 *)(param_1 + 0x1a0);
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0x168);
  iVar4 = 2;
  do {
    iStack_18 = 0x615c4c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (this,this + (iVar1 - param_1));
    *puVar3 = *(undefined4 *)((int)puVar3 + (iVar1 - param_1));
    puVar3 = puVar3 + 1;
    this = this + 0x1c;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


