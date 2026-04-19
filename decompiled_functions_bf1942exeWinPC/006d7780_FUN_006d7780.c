// Function: FUN_006d7780
// Address: 006d7780


void __thiscall FUN_006d7780(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puStack_54;
  undefined1 *puStack_4c;
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  piVar2 = *(int **)(param_2 + 0x4c);
  if (piVar2 == (int *)0x0) {
    return;
  }
  piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0x44) + 0xc) = 0;
  if (param_3 == '\0') goto LAB_006d7928;
  FUN_006d4be0();
  FUN_006e9000();
  uStack_34 = 0x6d77e0;
  piVar2 = (int *)(**(code **)(*piVar2 + 8))();
  if (piVar2 == (int *)0x0) goto LAB_006d7928;
  (**(code **)(**(int **)(DAT_00a5f1a8 + 0x24) + 0x14))();
  *(undefined1 *)(param_1 + 0x2c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x30) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) = 0;
  puStack_4c = auStack_48;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 8) = 0;
  (**(code **)(*piVar2 + 0x28))();
  FUN_006d6c20();
  uStack_34 = 0x6d7827;
  uVar3 = (**(code **)(*piVar2 + 0x38))();
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = uVar3;
  uStack_34 = 0x6d7834;
  uStack_34 = (**(code **)(*piVar2 + 0x48))();
  uStack_38 = 0x6d783d;
  FUN_00803850();
  puStack_54 = (undefined1 *)0x6d7848;
  (**(code **)(*piVar2 + 0x40))();
  puStack_54 = (undefined1 *)0x6d7850;
  FUN_006e9010();
  uStack_38 = 0x6d7857;
  uStack_38 = (**(code **)(*piVar2 + 0x58))();
  uStack_3c = 0x6d7860;
  FUN_004a1240();
  puStack_54 = &stack0xffffffb0;
  (**(code **)(*piVar2 + 0x50))();
  FUN_006e9090();
  uStack_3c = 0x6d787a;
  uVar3 = (**(code **)(*piVar2 + 0x68))();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc) = uVar3;
  (**(code **)(*piVar2 + 0x70))(&puStack_54);
  puStack_4c = (undefined1 *)0x6d7893;
  FUN_006e9cd0();
  if (piVar1 != (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    iVar4 = (**(code **)(*piVar2 + 0x78))();
    if ((iVar4 == 0) || (iVar4 = (**(code **)(*piVar2 + 0x78))(), iVar4 == 1)) {
      pcVar5 = "LandSeaPlayerInputControlMap";
LAB_006d78d0:
      uStack_34 = 0x6d78da;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (abStack_1c,pcVar5);
    }
    else {
      iVar4 = (**(code **)(*piVar2 + 0x78))();
      if (iVar4 == 2) {
        pcVar5 = "AirPlayerInputControlMap";
        goto LAB_006d78d0;
      }
    }
    (**(code **)(*piVar1 + 0x44))();
    puStack_54 = (undefined1 *)0x6d78f3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_4c,abStack_1c);
    FUN_004424f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  }
  if (*(char *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2c) != '\0') {
    (**(code **)(*piVar2 + 0x88))();
    uStack_34 = 0x6d7928;
    FUN_006d6b70();
  }
LAB_006d7928:
  uStack_34 = 0x6d7934;
  FUN_006d7560();
  uStack_34 = 0x6d793c;
  FUN_006d7340();
  return;
}


