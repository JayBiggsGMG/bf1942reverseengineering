/*
 * Program: BF1942_r.exe
 * Function: FUN_00896c45
 * Entry: 00896c45
 * Naming: address-based
 */


void FUN_00896c45(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  int iVar6;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_114;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = &PTR_FUN_00bae640;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0xc47a0000;
  FUN_0088fd47();
  in_ECX[0x12] = 0xc47a0000;
  FUN_0061a91f();
  FUN_0088fd90();
  FUN_00755380();
  FUN_0088fdd9();
  FUN_0088fdd9();
  FUN_0061a91f();
  FUN_0088fe22();
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  FUN_0061a91f();
  FUN_0061a91f();
  thunk_FUN_00498cb8();
  thunk_FUN_00498cb8();
  thunk_FUN_00498cb8();
  FUN_0088fcfd();
  in_ECX[0x4e] = in_ECX[0x4c];
  FUN_008ab830();
  FUN_008ab830();
  in_ECX[0x86] = 1 << ((byte)param_1 & 0x1f);
  in_ECX[0x83] = 0x12;
  in_ECX[0x84] = 0xc47a0000;
  in_ECX[0x85] = param_1;
  in_ECX[0x87] = 1 << (param_1 == 1) + 1;
  FUN_0051e218();
  FUN_0051e218();
  thunk_FUN_00498cb8();
  thunk_FUN_00498cb8();
  *(undefined1 *)(in_ECX + 0x94) = 0;
  *(undefined1 *)((int)in_ECX + 0x251) = 0;
  *(undefined1 *)(in_ECX + 0x97) = 0;
  *(undefined1 *)((int)in_ECX + 0x25d) = 0;
  *(undefined1 *)((int)in_ECX + 0x25e) = 1;
  *(undefined1 *)(in_ECX + 0x98) = 1;
  FUN_0051e218();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIStrategic\\SAI.cpp");
  pbStack_114 = local_3c;
  uStack_118 = 0;
  uStack_11c = 0x896dfb;
  iVar3 = FUN_006018db();
  pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x896e0a;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "SAI being created.");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  iVar3 = thunk_FUN_00494e6c();
  if (iVar3 != 0) {
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  param_6;
    uStack_118 = param_5;
    uStack_11c = param_4;
    uStack_120 = 1;
    uStack_124 = 1;
    FUN_0087d01e(param_1);
  }
  uVar4 = FUN_0088f093();
  in_ECX[1] = uVar4;
  puVar5 = in_ECX + 4;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_124,"Idle");
  uVar4 = FUN_00809801();
  in_ECX[0x2c] = uVar4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_124,"MoveTo");
  uVar4 = FUN_00809801();
  in_ECX[0x2d] = uVar4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_124,"Avoid");
  uVar4 = FUN_00809801();
  in_ECX[0x2e] = uVar4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_124,"Fire");
  iVar3 = FUN_00809801();
  in_ECX[0x2f] = iVar3;
  if ((((in_ECX[0x2c] == -1) || (in_ECX[0x2d] == -1)) || (in_ECX[0x2e] == -1)) || (iVar3 == -1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,
               "m_idleBehaviourId!=-1 && m_moveToBehaviourId!=-1 && m_avoidBehaviourId!=-1 && m_fireBehaviourId!=-1"
              );
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIStrategic\\SAI.cpp");
    pbStack_114 = local_20;
    uStack_118 = 3;
    uStack_11c = 0x896f4a;
    iVar3 = FUN_006018db();
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x896f59;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Behaviour missing");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  iVar3 = FUN_0088f478();
  in_ECX[0x30] = iVar3;
  *(undefined4 *)(iVar3 + in_ECX[0x2c] * 4) = 0x3fa66666;
  iVar3 = FUN_0088f478();
  in_ECX[0x31] = iVar3;
  *(undefined4 *)(iVar3 + in_ECX[0x2d] * 4) = 0x3fa66666;
  iVar3 = FUN_0088f478();
  in_ECX[0x32] = iVar3;
  *(undefined4 *)(iVar3 + in_ECX[0x2f] * 4) = 0x3fa66666;
  iVar3 = FUN_0088f478();
  in_ECX[0x33] = iVar3;
  *(undefined4 *)(iVar3 + in_ECX[0x2f] * 4) = 0x3fa66666;
  puVar5 = (undefined4 *)thunk_FUN_00494e6c();
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 0x2c);
    *puVar5 = in_ECX[0x30];
    *(undefined1 *)(puVar5 + 1) = uVar1;
  }
  uVar4 = FUN_0088f109();
  in_ECX[0x34] = uVar4;
  puVar5 = (undefined4 *)thunk_FUN_00494e6c();
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 0x2d);
    *puVar5 = in_ECX[0x31];
    *(undefined1 *)(puVar5 + 1) = uVar1;
  }
  uVar4 = FUN_0088f109();
  in_ECX[0x35] = uVar4;
  puVar5 = (undefined4 *)thunk_FUN_00494e6c();
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 0x2f);
    *puVar5 = in_ECX[0x32];
    *(undefined1 *)(puVar5 + 1) = uVar1;
  }
  uVar4 = FUN_0088f109();
  in_ECX[0x36] = uVar4;
  puVar5 = (undefined4 *)thunk_FUN_00494e6c();
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 0x2d);
    *puVar5 = in_ECX[0x33];
    *(undefined1 *)(puVar5 + 1) = uVar1;
  }
  uVar4 = FUN_0088f109();
  in_ECX[0x37] = uVar4;
  cVar2 = (**(code **)(*DAT_00d349e0 + 0x6c))();
  if (cVar2 != '\0') {
    FUN_008cb0a3();
    FUN_006a0844();
    FUN_006a0869();
    FUN_008957a0();
    FUN_008cb0a3();
    FUN_006a0844();
    FUN_006a0869();
    FUN_008957a0();
    FUN_008cb0a3();
    FUN_006a0844();
    FUN_006a0869();
    FUN_008957a0();
    FUN_008cb0a3();
    FUN_006a0844();
    FUN_006a0869();
    FUN_008957a0();
    FUN_008cb0a3();
    FUN_006a0844();
    FUN_006a0869();
    FUN_008957a0();
  }
  iVar3 = 6;
  puVar5 = in_ECX + 0x71;
  do {
    puVar5[-6] = 0;
    *puVar5 = 0;
    iVar3 = iVar3 + -1;
    puVar5[6] = 0;
    puVar5[0xc] = 0;
    puVar5 = puVar5 + 1;
  } while (iVar3 != 0);
  (**(code **)(*DAT_00d349e0 + 4))();
  pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x89726b;
  FUN_0089592a();
  iVar6 = 0;
  iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  if (0 < iVar3) {
    do {
      *(undefined4 *)(in_ECX[0x17] + iVar6 * 4) = 0;
      iVar6 = iVar6 + 1;
      iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
    } while (iVar6 < iVar3);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"AIStrategic\\SAI.cpp");
  pbStack_114 = local_20;
  uStack_118 = 0;
  uStack_11c = 0x8972c7;
  iVar3 = FUN_006018db();
  pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x8972d6;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "SAI created.");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


