/*
 * Program: BF1942_r.exe
 * Function: FUN_00782f32
 * Entry: 00782f32
 * Naming: address-based
 */


void FUN_00782f32(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  char *pcVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **ppbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_00c06104 + 0x60))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x128),pbVar2);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_00c06104 + 0x60))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x10c),pbVar2);
  piVar3 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))();
  if (piVar3 != (int *)0x0) {
    pbStack_60 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x782f99;
    (**(code **)(*piVar3 + 0xc0))();
    pbStack_60 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (in_ECX + 0x144);
    thunk_FUN_004a98fe();
    pbStack_60 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa4;
    (**(code **)(*piVar3 + 0xb8))();
    thunk_FUN_004a99cf(*(undefined4 *)(in_ECX + 0x144));
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar3 + 200))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x5e8),pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    local_8 = **(int **)(in_ECX + 0x604);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x5e8));
    (**(code **)(local_8 + 0x54))();
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar3 + 200))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x608),pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    local_8 = **(int **)(in_ECX + 0x624);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x608));
    pbStack_60 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x783061;
    (**(code **)(local_8 + 0x54))();
    iVar1 = **(int **)(in_ECX + 0x398);
    pbStack_60 = local_24;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar3 + 0xd0))();
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar2);
    (**(code **)(iVar1 + 0x54))(*(undefined4 *)(in_ECX + 0x144),pcVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    iVar1 = **(int **)(in_ECX + 0x3d8);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar3 + 0xd0))(local_24);
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar2);
    (**(code **)(iVar1 + 0x54))(*(undefined4 *)(in_ECX + 0x144),pcVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  piVar3 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))();
  if (piVar3 != (int *)0x0) {
    pbStack_60 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa4;
    ppbVar5 = &pbStack_60;
    (**(code **)(*piVar3 + 0xc0))();
    thunk_FUN_004a98c0(*(undefined4 *)(in_ECX + 0x144));
    (**(code **)(*piVar3 + 0xb8))(&pbStack_60);
    thunk_FUN_004a993c(*(undefined4 *)(in_ECX + 0x144),ppbVar5);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar3 + 200))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x588),pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    local_8 = **(int **)(in_ECX + 0x5a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x588));
    (**(code **)(local_8 + 0x54))();
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar3 + 200))();
    pbStack_60 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x783192;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x5a8),pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    local_8 = **(int **)(in_ECX + 0x5c4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x5a8));
    pbStack_60 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (in_ECX + 0x144);
    (**(code **)(local_8 + 0x54))();
    iVar1 = **(int **)(in_ECX + 0x3b8);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar3 + 0xd0))(local_24);
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar2);
    (**(code **)(iVar1 + 0x54))(*(undefined4 *)(in_ECX + 0x144),pcVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    iVar1 = **(int **)(in_ECX + 0x3f8);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar3 + 0xd0))(local_24);
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar2);
    (**(code **)(iVar1 + 0x54))(*(undefined4 *)(in_ECX + 0x144),pcVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return;
}


