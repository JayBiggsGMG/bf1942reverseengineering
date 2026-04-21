// Function: FUN_0062dad0
// Address: 0062dad0


void __fastcall FUN_0062dad0(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int unaff_EBX;
  char *pcVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_108 [4];
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  FUN_00748870();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_dc,"Shaders/Sprite");
  iVar1 = (**(code **)(*DAT_009a99d4 + 0x24))();
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x70) + 4))();
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  *(int *)(param_1 + 0x70) = iVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_100,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"");
    iVar1 = FUN_005821a0();
    pcVar4 = " not created";
    pcVar3 = "Shaders/Sprite vertex shader";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "warning  :");
    pbVar2 = std::operator<<(pbVar2,pcVar3);
    std::operator<<(pbVar2,pcVar4);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_100);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_100,"Shaders/SpriteLighting");
    iVar1 = (**(code **)(*DAT_009a99d4 + 0x24))();
    if (*(int **)(param_1 + 0x78) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x78) + 4))();
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    *(int *)(param_1 + 0x78) = iVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
    if (iVar1 == 0) {
      if (*(int **)(param_1 + 0x78) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x78) + 4))();
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_108,"Shaders/SpriteUVRot");
    iVar1 = (**(code **)(*DAT_009a99d4 + 0x24))();
    if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x7c) + 4))();
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
    *(int *)(param_1 + 0x7c) = iVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffef0);
    if (iVar1 == 0) {
      if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x7c) + 4))();
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffef0,"Shaders/SpriteUVRotLighting");
    iVar1 = (**(code **)(*DAT_009a99d4 + 0x24))(&stack0xfffffef0);
    if (*(int **)(param_1 + 0x80) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x80) + 4))();
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    *(int *)(param_1 + 0x80) = iVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee8);
    if (iVar1 == 0) {
      if (*(int **)(param_1 + 0x80) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x80) + 4))();
        *(undefined4 *)(param_1 + 0x80) = 0;
      }
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee8,"Shaders/SpriteFog");
    iVar1 = (**(code **)(*DAT_009a99d4 + 0x24))(&stack0xfffffee8,&stack0xfffffed8);
    if (*(int **)(param_1 + 0x74) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x74) + 4))();
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    *(int *)(param_1 + 0x74) = iVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee0);
    if (iVar1 == 0) {
      if (*(int **)(param_1 + 0x74) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x74) + 4))();
        *(undefined4 *)(param_1 + 0x74) = 0;
      }
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee0,"Shaders/SpritePointSprite");
    iVar1 = (**(code **)(*DAT_009a99d4 + 0x24))(&stack0xfffffee0,&stack0xfffffed0);
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 4))();
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
    *(int *)(param_1 + 0x8c) = iVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_100);
    if (iVar1 == 0) {
      if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x8c) + 4))();
        *(undefined4 *)(param_1 + 0x8c) = 0;
      }
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
    if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 4))();
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  if (unaff_EBX != 0) {
    FUN_0045bb60();
  }
  return;
}


