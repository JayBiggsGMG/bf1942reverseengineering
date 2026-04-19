// Function: FUN_00674250
// Address: 00674250


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00674250(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [24];
  undefined1 auStack_4 [4];
  
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    iVar1 = **(int **)(param_1 + 0x20);
    uVar4 = (**(code **)(*param_2 + 0xc))();
    (**(code **)(iVar1 + 0x168))(*(undefined4 *)(param_1 + 0x20),uVar4);
    _DAT_009c9d4c = _DAT_009c9d4c + -1;
  }
  piVar2 = *(int **)(param_1 + 0x18);
  piVar3 = (int *)*piVar2;
  if (piVar3 != piVar2) {
    while ((int *)piVar3[10] != param_2) {
      FUN_006022e0();
      if (piVar3 == piVar2) {
        return;
      }
    }
    iVar1 = *DAT_009a2384;
    uVar4 = std::operator+(abStack_1c,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(piVar3 + 3));
    (**(code **)(iVar1 + 0x14))(param_1,uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffdc);
    FUN_00721470(auStack_4,piVar3);
  }
  return;
}


