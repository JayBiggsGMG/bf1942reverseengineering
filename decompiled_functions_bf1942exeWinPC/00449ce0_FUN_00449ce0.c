// Function: FUN_00449ce0
// Address: 00449ce0


void FUN_00449ce0(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  undefined1 *puStack_214;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_194 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_18c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_188 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_184 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_180 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_17c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_178 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_14c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_140 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [44];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f0 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [48];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b0 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_94 [40];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [36];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [36];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10 [16];
  
  (**(code **)(*DAT_009a2380 + 0x60))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffe10,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  iVar2 = FUN_00447980();
  iVar3 = 0;
  for (uVar4 = 0;
      (iVar1 = *(int *)(iVar2 + 0xac), iVar1 != 0 &&
      (uVar4 < (uint)((*(int *)(iVar2 + 0xb0) - iVar1) / 0x1c))); uVar4 = uVar4 + 1) {
    std::operator+(abStack_1c0,(char *)(iVar1 + iVar3));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_e0,"shaders.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_94,"objects.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_64,"animations.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_34,"font.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_138,"treeMesh.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_60,"texture_001.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_180,"texture.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_188);
    puStack_214 = (undefined1 *)0x449ef9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_a8,"sound_001.rfa");
    puStack_214 = &stack0xfffffe08;
    (**(code **)(*DAT_009a2380 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_e8,"sound.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_17c,"standardMesh_001.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_184);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_14c,"standardMesh.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_11c,"ai.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))(&stack0xfffffde8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_124);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe18,"aiMeshes.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))(&stack0xfffffde0,&stack0xfffffe18);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe10);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe2c,"menu_001.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))(&stack0xfffffdd8,&stack0xfffffe2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_214,"Bf1942/game.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))(&stack0xfffffdd0,&puStack_214);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c0);
    iVar3 = iVar3 + 0x1c;
  }
  (**(code **)(*DAT_009a9420 + 0x8c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffe0c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBX + 0x7d4));
  iVar2 = FUN_00447980();
  iVar3 = 0;
  for (uVar4 = 0;
      (iVar1 = *(int *)(iVar2 + 0xac), iVar1 != 0 &&
      (uVar4 < (uint)((*(int *)(iVar2 + 0xb0) - iVar1) / 0x1c))); uVar4 = uVar4 + 1) {
    std::operator+(local_1c4,(char *)(iVar3 + iVar1));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1a8,"menu.rfa");
    (**(code **)(*DAT_009a2380 + 0x5c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_194,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_178,"Bf1942/Levels/");
    (**(code **)(*DAT_009a2380 + 0x50))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_170);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4);
    iVar3 = iVar3 + 0x1c;
  }
  (**(code **)(*DAT_009a99d8 + 0x58))();
  (**(code **)(*DAT_009a99d8 + 0x54))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_1ac,"menu/texture/kits/Icon_assault_axis_selected");
  (**(code **)(*DAT_009a99d8 + 0x1c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_1b0,"menu/texture/kits/Icon_medic_axis_selected");
  (**(code **)(*DAT_009a99d8 + 0x1c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b4);
  (**(code **)(*DAT_009a99d8 + 0x54))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10);
  return;
}


