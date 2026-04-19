// Function: FUN_0063dcb0
// Address: 0063dcb0


undefined4 __thiscall FUN_0063dcb0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_108 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ec [40];
  undefined4 uStack_c4;
  
  iVar5 = param_2 * 0x14;
  iVar1 = *(int *)(param_1 + 0xa8) + iVar5;
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(*(int *)(param_1 + 0xa8) + iVar5);
  uVar3 = (uint)DAT_00959c14;
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(iVar1 + 4);
  uVar2 = (uint)*(byte *)(iVar1 + 0x10);
  *(uint *)(param_1 + 0xd8) = uVar2;
  *(uint *)(param_1 + 0xdc) = uVar3;
  if (uVar2 == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ec,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_108,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
    pbStack_124 = local_108;
    iVar5 = FUN_005821a0(5);
    pcVar4 = operator<<_exref;
    pbStack_124 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x63dd4c;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "Windowed Mode");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ec);
    pbStack_124 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (param_1 + 0x8c);
    (**(code **)(*(int *)pbStack_124 + 0x20))();
    *(undefined4 *)(param_1 + 0xc4) = uStack_c4;
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_ec,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
    pbStack_124 = local_ec;
    iVar1 = FUN_005821a0(5);
    pcVar4 = operator<<_exref;
    pbStack_124 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x63dddc;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "FullScreen Mode");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ec);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
    iVar5 = iVar5 + *(int *)(param_1 + 0xa8);
    iVar1 = *(int *)(iVar5 + 8);
    if (iVar1 == 0x10) {
      *(undefined4 *)(param_1 + 0xc4) = 0x17;
    }
    else if (iVar1 == 0x18) {
      *(undefined4 *)(param_1 + 0xc4) = 0x14;
    }
    else if (iVar1 == 0x20) {
      *(undefined4 *)(param_1 + 0xc4) = 0x16;
    }
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(param_1 + 0xec) = 0x80000000;
  }
  pbStack_124 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 200) = 1;
  *(undefined4 *)(param_1 + 0xd0) = 1;
  *(int *)(param_1 + 0xb0) = param_2;
  iVar5 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x28))
                    (*(int **)(param_1 + 0x8c),0,1,*(undefined4 *)(param_1 + 0xc4));
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0xe0) = 0x47;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_124,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_108,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar5 = FUN_005821a0(5,local_108,0x14d,&pbStack_124);
    pcVar6 = "32bit depth buffer";
  }
  else {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x28))
                      (*(int **)(param_1 + 0x8c),0,1,*(undefined4 *)(param_1 + 0xc4),2,1,0x4b);
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0xe0) = 0x4b;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_124,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_108,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar5 = FUN_005821a0(5,local_108,0x15a,&pbStack_124);
      pcVar6 = "24:8 bit depth buffer";
    }
    else {
      iVar5 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x28))
                        (*(int **)(param_1 + 0x8c),0,1,*(undefined4 *)(param_1 + 0xc4),2,1,0x50);
      if (iVar5 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &pbStack_124,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108,"");
        iVar5 = FUN_005821a0(4,local_108,0,&pbStack_124);
        (*pcVar4)(iVar5 + 0x40,"no depthbuffer supported by the videocard");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &pbStack_124);
        return 0;
      }
      *(undefined4 *)(param_1 + 0xe0) = 0x50;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_124,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_108,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar5 = FUN_005821a0(5,local_108,0x167,&pbStack_124);
      pcVar6 = "16bit depth buffer";
    }
  }
  (*pcVar4)(iVar5 + 0x40,pcVar6);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_124);
  return 1;
}


