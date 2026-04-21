// Function: FUN_0048b990
// Address: 0048b990


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048b990(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [12];
  undefined4 uStack_dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_d8;
  char *pcStack_d4;
  undefined4 uStack_d0;
  undefined1 *puStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined1 *puStack_b0;
  undefined ***pppuStack_ac;
  undefined1 local_95;
  undefined1 local_94 [4];
  undefined **appuStack_90 [2];
  undefined4 uStack_88;
  undefined1 uStack_84;
  undefined1 uStack_83;
  int iStack_82;
  float fStack_7e;
  undefined4 uStack_7a;
  undefined4 uStack_76;
  undefined1 uStack_72;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [28];
  undefined **ppuStack_54;
  
  pppuStack_ac = (undefined ***)&local_95;
  puStack_b0 = local_94;
  local_95 = (undefined1)param_3;
  uStack_b4 = 0x48b9bc;
  piVar2 = (int *)FUN_00488cb0();
  if (*piVar2 == param_1[0x54]) {
    return;
  }
  iVar3 = *(int *)(*piVar2 + 0x10);
  if (iVar3 == 0) {
    return;
  }
  *(int *)(iVar3 + 0x164) = *(int *)(iVar3 + 0x164) + 1;
  pppuStack_ac = (undefined ***)0x48b9e0;
  cVar1 = FUN_00459cd0();
  if ((cVar1 != '\0') && (*(int *)(iVar3 + 0x164) < 2)) {
    return;
  }
  pppuStack_ac = (undefined ***)param_1[0x45];
  puStack_b0 = (undefined1 *)0x48ba05;
  puStack_b0 = (undefined1 *)(**(code **)(*param_1 + 0x84))();
  uStack_b4 = (uint)*(byte *)(param_1 + 0x3f);
  uStack_b8 = (uint)*(ushort *)(param_1 + 0x3e);
  uStack_bc = (uint)*(ushort *)(param_1 + 0x3d);
  uStack_c0 = (uint)*(byte *)(param_1 + 0xfe);
  uStack_c4 = 0x48ba37;
  uStack_c4 = FUN_00804af0();
  iStack_c8 = 0x48ba43;
  iStack_c8 = FUN_00804af0();
  puStack_cc = (undefined1 *)(uint)*(byte *)(param_1 + 0x1d);
  pbStack_d8 = abStack_70;
  uStack_d0 = param_3;
  pcStack_d4 = "_ClientID_%d";
  uStack_dc = 0x48ba5a;
  FUN_00580eb0();
  std::operator+(abStack_e8,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0xeb));
  FUN_004b3740(param_1 + 0x8a,param_1 + 0x91);
  pppuStack_ac = (undefined ***)0x48ba8f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70);
  pppuStack_ac = (undefined ***)param_3;
  puStack_b0 = (undefined1 *)0x48ba97;
  FUN_004892f0();
  pppuStack_ac = (undefined ***)param_3;
  puStack_b0 = (undefined1 *)0x48ba9f;
  FUN_0048b300();
  iVar3 = 0;
  if (0 < *(int *)(DAT_00971eac + 0x6e8)) {
    do {
      puStack_cc = (undefined1 *)&uStack_c4;
      uStack_d0 = 0x48bac0;
      iStack_c8 = iVar3;
      FUN_00443010();
      puStack_cc = (undefined1 *)0x48baca;
      iStack_c8 = iVar3;
      pppuStack_ac = (undefined ***)FUN_004a5e20();
      puStack_b0 = (undefined1 *)0x48bad2;
      FUN_004b3c90();
      iVar3 = iVar3 + 1;
      ppuStack_54 = &PTR_LAB_008d8450;
    } while (iVar3 < *(int *)(DAT_00971eac + 0x6e8));
  }
  uStack_84 = (undefined1)param_1[0x159];
  uStack_83 = *(undefined1 *)((int)param_1 + 0x565);
  iStack_82 = param_1[0xe4];
  uStack_88 = 0;
  appuStack_90[0] = &PTR_LAB_008d84b0;
  pppuStack_ac = (undefined ***)0x48bb23;
  uStack_7a = (**(code **)(*param_1 + 0x118))();
  pppuStack_ac = (undefined ***)0x48bb32;
  uStack_76 = FUN_00804af0();
  uStack_72 = *(undefined1 *)(DAT_00971eac + 0x70e);
  pppuStack_ac = (undefined ***)0x48bb50;
  iVar3 = (**(code **)(*param_1 + 0x84))();
  if (iVar3 != 2) {
    pppuStack_ac = (undefined ***)0x48bb5f;
    iVar3 = (**(code **)(*param_1 + 0x84))();
    if (iVar3 != 4) {
      pppuStack_ac = (undefined ***)0x48bb6e;
      iVar3 = (**(code **)(*param_1 + 0x84))();
      if (iVar3 == 5) {
        fStack_7e = (float)param_1[0xa4];
      }
      else {
        fStack_7e = (float)param_1[0x98];
        if (param_1[0x98] < 0) {
          fStack_7e = fStack_7e + _DAT_008c40a0;
        }
      }
      goto LAB_0048bba5;
    }
  }
  fStack_7e = (float)param_1[0xa3];
LAB_0048bba5:
  pppuStack_ac = appuStack_90;
  puStack_b0 = (undefined1 *)0x48bbb2;
  FUN_004b3c90();
  return;
}


