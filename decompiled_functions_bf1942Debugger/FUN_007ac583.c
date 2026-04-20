/*
 * Program: BF1942_r.exe
 * Function: FUN_007ac583
 * Entry: 007ac583
 * Naming: address-based
 */


void FUN_007ac583(int param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 *puStack_54;
  undefined1 *puStack_4c;
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar2 == (int *)0x0) {
    return;
  }
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  *(undefined1 *)(*(int *)(DAT_00d0a410 + 0x44) + 0xc) = 0;
  if (param_2 == '\0') goto LAB_007ac714;
  FUN_007a9c6e();
  FUN_007bd96a();
  uStack_34 = 0x7ac5e1;
  piVar2 = (int *)(**(code **)(*piVar2 + 8))();
  if (piVar2 == (int *)0x0) goto LAB_007ac714;
  (**(code **)(**(int **)(DAT_00d0a410 + 0x24) + 0x14))();
  FUN_007abbfa();
  puStack_4c = auStack_48;
  (**(code **)(*piVar2 + 0x28))();
  FUN_007abd2c();
  uStack_34 = 0x7ac618;
  uVar3 = (**(code **)(*piVar2 + 0x38))();
  *(undefined4 *)(*(int *)(in_ECX + 8) + 0xc) = uVar3;
  uStack_34 = 0x7ac625;
  uStack_34 = (**(code **)(*piVar2 + 0x48))();
  uStack_38 = 0x7ac62e;
  FUN_007bd973();
  puStack_54 = (undefined1 *)0x7ac639;
  (**(code **)(*piVar2 + 0x40))();
  puStack_54 = (undefined1 *)0x7ac641;
  FUN_007bd97d();
  uStack_38 = 0x7ac648;
  uStack_38 = (**(code **)(*piVar2 + 0x58))();
  uStack_3c = 0x7ac651;
  FUN_007bd9d2();
  puStack_54 = &stack0xffffffb0;
  (**(code **)(*piVar2 + 0x50))();
  FUN_007bd9dc();
  uStack_3c = 0x7ac66b;
  uVar3 = (**(code **)(*piVar2 + 0x68))();
  *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc) = uVar3;
  (**(code **)(*piVar2 + 0x70))(&puStack_54);
  puStack_4c = (undefined1 *)0x7ac684;
  FUN_007be475();
  if (piVar1 != (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    iVar4 = (**(code **)(*piVar2 + 0x78))();
    if ((iVar4 == 0) || (iVar4 = (**(code **)(*piVar2 + 0x78))(), iVar4 == 1)) {
      pcVar5 = "LandSeaPlayerInputControlMap";
LAB_007ac6c0:
      uStack_34 = 0x7ac6c9;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_20,pcVar5);
    }
    else {
      iVar4 = (**(code **)(*piVar2 + 0x78))();
      if (iVar4 == 2) {
        pcVar5 = "AirPlayerInputControlMap";
        goto LAB_007ac6c0;
      }
    }
    (**(code **)(*piVar1 + 0x44))();
    puStack_54 = (undefined1 *)0x7ac6e0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_4c,local_20);
    thunk_FUN_004710ab();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (*(char *)(*(int *)(DAT_00d07898 + 0xc) + 0x2c) != '\0') {
    (**(code **)(*piVar2 + 0x88))();
    uStack_34 = 0x7ac714;
    FUN_007abc7f();
  }
LAB_007ac714:
  uStack_34 = 0x7ac71e;
  FUN_007ac41d();
  uStack_34 = 0x7ac728;
  FUN_007ac281();
  return;
}


