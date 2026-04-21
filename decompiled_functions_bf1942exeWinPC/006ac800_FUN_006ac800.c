// Function: FUN_006ac800
// Address: 006ac800


void __fastcall FUN_006ac800(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int *piVar2;
  char *pcVar3;
  char *pcStack_64;
  undefined1 **ppuStack_60;
  undefined1 *puStack_54;
  undefined1 *puStack_48;
  int iStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_40;
  int iVar4;
  undefined4 uStack_34;
  
  uStack_34 = 2;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_0095f8d4 + 0x60))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x128),pbVar1);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_0095f8d4 + 0x60))();
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6ac841;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x10c),pbVar1);
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6ac84d;
  piVar2 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))();
  if (piVar2 != (int *)0x0) {
    ppuStack_60 = (undefined1 **)0x6ac865;
    (**(code **)(*piVar2 + 0xc0))();
    ppuStack_60 = *(undefined1 ***)(param_1 + 0x144);
    pcStack_64 = (char *)0x6ac877;
    FUN_00467ab0();
    pcStack_64 = (char *)0x6ac885;
    ppuStack_60 = (undefined1 **)&stack0xffffffa4;
    (**(code **)(*piVar2 + 0xb8))();
    pcStack_64 = *(char **)(param_1 + 0x144);
    FUN_00467b80();
    puStack_48 = &stack0xffffffd0;
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 200))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x5e8),pbVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_34);
    iVar4 = **(int **)(param_1 + 0x604);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x5e8));
    puStack_54 = (undefined1 *)0x6ac8e8;
    (**(code **)(iVar4 + 0x54))();
    puStack_54 = &stack0xffffffc4;
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 200))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x608),pbVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_40);
    iStack_44 = **(int **)(param_1 + 0x624);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x608));
    ppuStack_60 = (undefined1 **)0x6ac939;
    (**(code **)(iStack_44 + 0x54))();
    iVar4 = **(int **)(param_1 + 0x398);
    ppuStack_60 = &puStack_48;
    pcStack_64 = (char *)0x6ac950;
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 0xd0))();
    pcStack_64 = (char *)0x6ac958;
    pcStack_64 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar1);
    (**(code **)(iVar4 + 0x54))(*(undefined4 *)(param_1 + 0x144));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_54);
    iVar4 = **(int **)(param_1 + 0x3d8);
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 0xd0))(&puStack_54);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar1);
    (**(code **)(iVar4 + 0x54))(*(undefined4 *)(param_1 + 0x144),pcVar3);
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ac9ad;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffd8);
  }
  iStack_44 = 0x6ac9b9;
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x10c);
  piVar2 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))();
  if (piVar2 != (int *)0x0) {
    ppuStack_60 = (undefined1 **)&stack0xffffffa4;
    pcStack_64 = (char *)0x6ac9d1;
    (**(code **)(*piVar2 + 0xc0))();
    pcStack_64 = *(char **)(param_1 + 0x144);
    FUN_00467a70();
    pcStack_64 = (char *)&ppuStack_60;
    (**(code **)(*piVar2 + 0xb8))();
    FUN_00467af0(*(undefined4 *)(param_1 + 0x144));
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 200))();
    puStack_54 = (undefined1 *)0x6aca21;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x588),pbVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffc8);
    iVar4 = **(int **)(param_1 + 0x5a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x588));
    puStack_54 = *(undefined1 **)(param_1 + 0x144);
    (**(code **)(iVar4 + 0x54))();
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 200))();
    ppuStack_60 = (undefined1 **)0x6aca6a;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x5a8),pbVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &iStack_44);
    iVar4 = **(int **)(param_1 + 0x5c4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x5a8));
    ppuStack_60 = *(undefined1 ***)(param_1 + 0x144);
    pcStack_64 = (char *)0x6aca95;
    (**(code **)(iVar4 + 0x54))();
    iVar4 = **(int **)(param_1 + 0x3b8);
    pcStack_64 = &stack0xffffffb4;
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 0xd0))();
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar1);
    (**(code **)(iVar4 + 0x54))(*(undefined4 *)(param_1 + 0x144),pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffa8);
    iVar4 = **(int **)(param_1 + 0x3f8);
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 0xd0))(&stack0xffffffa8);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar1);
    (**(code **)(iVar4 + 0x54))(*(undefined4 *)(param_1 + 0x144),pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pcStack_64);
  }
  return;
}


