// Function: FUN_005be800
// Address: 005be800


void __fastcall FUN_005be800(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  int iStack_88;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [8];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0x451c4000;
  *(undefined4 *)(param_1 + 0x30) = 0x43a68000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"SkyBox");
  piVar1 = (int *)(**(code **)(*DAT_009a9460 + 0x14))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
  uVar4 = DAT_009c9b1c;
  if (piVar1 != (int *)0x0) {
    DAT_009c9b1c = 0;
    fStack_7c = 8.440395e-39;
    uVar2 = (**(code **)(*piVar1 + 0x18))();
    if (*(int **)(param_1 + 0x80) != (int *)0x0) {
      fStack_7c = 8.440419e-39;
      (**(code **)(**(int **)(param_1 + 0x80) + 4))();
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    *(undefined4 *)(param_1 + 0x80) = uVar2;
    DAT_009c9b1c = uVar4;
    if (*(int *)(param_1 + 0x7c) == 0) {
      fStack_7c = 1.10422e-42;
      fStack_80 = 8.440465e-39;
      iVar3 = FUN_0045baf0();
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        fStack_7c = 8.440484e-39;
        uVar4 = FUN_005b8120();
      }
      if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
        fStack_7c = 8.44051e-39;
        (**(code **)(**(int **)(param_1 + 0x7c) + 4))();
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
      *(undefined4 *)(param_1 + 0x7c) = uVar4;
    }
    iVar3 = **(int **)(param_1 + 0x7c);
    fStack_7c = 8.44054e-39;
    fVar7 = (float10)(**(code **)(*DAT_009ab868 + 0x18))();
    fStack_7c = (float)fVar7;
    fStack_80 = 8.440553e-39;
    (**(code **)(iVar3 + 0x14))();
    iVar3 = **(int **)(param_1 + 0x7c);
    fStack_80 = 8.440576e-39;
    fVar7 = (float10)(**(code **)(*DAT_009ab868 + 0x3c))();
    fStack_80 = (float)fVar7;
    iStack_84 = 0x5be8ed;
    (**(code **)(iVar3 + 0x38))();
    iStack_84 = 0x3dcccccd;
    iStack_88 = 0x5be8fa;
    (**(code **)(**(int **)(param_1 + 0x7c) + 0x28))();
    iStack_88 = 0x471c4000;
    (**(code **)(**(int **)(param_1 + 0x7c) + 0x30))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50,"up");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff94,"up");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_34,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff94);
    uStack_18 = 0;
    FUN_00720b80(&stack0xffffff8c,abStack_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
    iVar3 = *DAT_009a99d8;
    iVar5 = FUN_0044c3c0(abStack_50);
    uVar4 = (**(code **)(iVar3 + 0x10))();
    *(undefined4 *)((int)fStack_7c + 0x28) = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff90);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff90,"down");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54,"down");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_38,abStack_54);
    uStack_1c = 0;
    pfVar6 = (float *)FUN_00720b80(&stack0xffffff88,abStack_38);
    fStack_7c = *pfVar6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
    iVar3 = *DAT_009a99d8;
    uVar4 = FUN_0044c3c0(&stack0xffffff90);
    uVar4 = (**(code **)(iVar3 + 0x10))(uVar4);
    *(undefined4 *)((int)fStack_80 + 0x28) = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff8c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff8c,"front");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"front");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,local_58);
    uStack_20 = 0;
    pfVar6 = (float *)FUN_00720b80(&fStack_7c,abStack_3c);
    fStack_80 = *pfVar6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    iVar3 = *DAT_009a99d8;
    uVar4 = FUN_0044c3c0(&stack0xffffff8c);
    uVar4 = (**(code **)(iVar3 + 0x10))(uVar4);
    *(undefined4 *)(iStack_84 + 0x28) = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff88,"back");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c,"back");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_40,abStack_5c);
    uStack_24 = 0;
    piVar1 = (int *)FUN_00720b80(&fStack_80,abStack_40);
    iStack_84 = *piVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    iVar3 = *DAT_009a99d8;
    uVar4 = FUN_0044c3c0(&stack0xffffff88);
    uVar4 = (**(code **)(iVar3 + 0x10))(uVar4);
    *(undefined4 *)(iStack_88 + 0x28) = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &fStack_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &fStack_7c,"left");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60,"left");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,abStack_60);
    uStack_28 = 0;
    piVar1 = (int *)FUN_00720b80(&iStack_84,abStack_44);
    iStack_88 = *piVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    iVar3 = *DAT_009a99d8;
    uVar4 = FUN_0044c3c0(&fStack_7c);
    uVar4 = (**(code **)(iVar3 + 0x10))(uVar4);
    *(undefined4 *)(iVar5 + 0x28) = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &fStack_80);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &fStack_80,"right");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64,"right")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_48,abStack_64);
    uStack_2c = 0;
    piVar1 = (int *)FUN_00720b80(&iStack_88,abStack_48);
    iVar3 = *piVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
    iVar5 = *DAT_009a99d8;
    uVar4 = FUN_0044c3c0(&fStack_80);
    uVar4 = (**(code **)(iVar5 + 0x10))(uVar4);
    *(undefined4 *)(iVar3 + 0x28) = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff98);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &iStack_84);
  }
  return;
}


