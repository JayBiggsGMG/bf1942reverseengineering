// Function: FUN_0045cc00
// Address: 0045cc00


void __fastcall FUN_0045cc00(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [4];
  undefined4 uStack_48;
  undefined1 *puStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x6e8) != 0) {
    puStack_24 = (undefined4 *)0x45cc1a;
    FUN_004014c0();
  }
  if (DAT_00a5c630 != (int *)0x0) {
    puStack_24 = (undefined4 *)0x0;
    puStack_28 = (undefined4 *)0x45cc2a;
    (**(code **)(*DAT_00a5c630 + 0x14))();
  }
  if (*(char *)(param_1 + 0x104) != '\0') {
    *(undefined1 *)(param_1 + 0x104) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x105) != '\0') {
    puStack_24 = &uStack_8;
    puStack_28 = &uStack_4;
    puStack_2c = auStack_c;
    puStack_30 = auStack_10;
    uStack_34 = 1;
    uStack_38 = 0x45cc70;
    FUN_006dd910();
    uVar1 = *(undefined4 *)(*(int *)(DAT_00a5c630[0xb] + 8) + 0x68);
    puStack_24 = (undefined4 *)uStack_8;
    puStack_28 = (undefined4 *)uStack_4;
    if (*(char *)(*(int *)(DAT_00a5c630[0xb] + 8) + 0x70) == '\0') {
      uStack_34 = 0x45cccd;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0069b790();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_4c,pbVar3);
      FUN_00450bc0(uVar1);
    }
    else {
      uStack_34 = 0x45ccad;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0069b790();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_4c,pbVar3);
      FUN_00450aa0(uVar1,uVar1);
    }
    puStack_44 = abStack_3c;
    uStack_48 = 0x45cd05;
    FUN_005815b0();
    FUN_006b3e40();
    *(undefined4 *)(DAT_00a5c630[0xe] + 0x90) = 5;
    *(undefined4 *)(DAT_00a5c630[0xe] + 0x4c) = 2;
    puStack_24 = (undefined4 *)0x1;
    puStack_28 = (undefined4 *)0x45cd3b;
    FUN_00442540();
    *(undefined1 *)(param_1 + 0x105) = 0;
    return;
  }
  if (*(char *)(DAT_00a5c630[0xe] + 0x3c) == '\0') {
    return;
  }
  puStack_44 = (undefined1 *)0x45cd64;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_3c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00a5c630[0xe] + 0xc));
  cVar2 = FUN_0044eff0();
  if (cVar2 == '\0') goto LAB_0045ce06;
  if (*(char *)(param_1 + 0x260) == '\0') {
    if (DAT_0095f8d4 != (int *)0x0) {
      puStack_24 = (undefined4 *)DAT_008c5794;
      puStack_28 = (undefined4 *)0x45cde0;
      piVar4 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
      if (piVar4 != (int *)0x0) {
        iVar5 = *piVar4;
        puStack_24 = (undefined4 *)0x5;
        goto LAB_0045cdea;
      }
    }
    goto switchD_0045cdac_default;
  }
  if (DAT_0095f8d4 == (int *)0x0) goto switchD_0045cdac_default;
  puStack_24 = (undefined4 *)DAT_008c5794;
  puStack_28 = (undefined4 *)0x45cd94;
  piVar4 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
  if (piVar4 == (int *)0x0) goto switchD_0045cdac_default;
  switch(*(undefined4 *)(DAT_00a5c630[3] + 0x28)) {
  case 1:
    iVar5 = *piVar4;
    puStack_24 = (undefined4 *)0x2;
    goto LAB_0045cdea;
  case 2:
    puStack_24 = (undefined4 *)0x3;
    puStack_28 = (undefined4 *)0x45cdc0;
    (**(code **)(*piVar4 + 0xc))();
    break;
  case 3:
    iVar5 = *piVar4;
    puStack_24 = (undefined4 *)0x4;
LAB_0045cdea:
    puStack_28 = (undefined4 *)0x45cded;
    (**(code **)(iVar5 + 0xc))();
    break;
  case 4:
    puStack_24 = (undefined4 *)0x5;
    puStack_28 = (undefined4 *)0x45cdcf;
    (**(code **)(*piVar4 + 0xc))();
  }
switchD_0045cdac_default:
  puStack_24 = (undefined4 *)0x45cdfa;
  FUN_006d8740();
  *(undefined1 *)(DAT_00971eac + 300) = 0;
LAB_0045ce06:
  *(undefined1 *)(DAT_00a5c630[0xe] + 0x3c) = 0;
  return;
}


