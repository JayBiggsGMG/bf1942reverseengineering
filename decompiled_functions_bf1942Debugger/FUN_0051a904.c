/*
 * Program: BF1942_r.exe
 * Function: FUN_0051a904
 * Entry: 0051a904
 * Naming: address-based
 */


uint FUN_0051a904(int *param_1,undefined1 param_2)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint extraout_EAX;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  piVar1 = param_1;
  puVar3 = (undefined4 *)FUN_00508fb4();
  uVar8 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[2] = 0;
    *puVar3 = &PTR_LAB_00b39340;
  }
  if (puVar3 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"BFMultiPlayer\\GameEventManager.cpp");
    iVar4 = FUN_006018db(0,local_40,0x11a,local_24);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"failed to create event");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    return extraout_EAX & 0xffffff00;
  }
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*param_1 + 0x18))();
  param_1 = (int *)std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::size(pbVar5);
  if (0x1e < (int)param_1) {
    param_1 = (int *)0x1f;
  }
  if (0 < (int)param_1) {
    do {
      uVar9 = uVar8;
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x18))();
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](pbVar5,uVar9);
      *(char *)((int)puVar3 + uVar8 + 0xf) = *pcVar6;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < (int)param_1);
  }
  *(undefined1 *)(uVar8 + 0xf + (int)puVar3) = 0;
  uVar2 = (**(code **)(*piVar1 + 0x44))();
  *(undefined1 *)((int)puVar3 + 0x2f) = uVar2;
  *(short *)(puVar3 + 0xc) = (short)piVar1[3];
  if (piVar1[0x29] != 0) {
    *(undefined2 *)(puVar3 + 0xd) = *(undefined2 *)(*(int *)(piVar1[0x29] + 0x68) + 4);
  }
  if (piVar1[0x26] != 0) {
    *(undefined2 *)((int)puVar3 + 0x32) = *(undefined2 *)(*(int *)(piVar1[0x26] + 0x68) + 4);
  }
  *(char *)(puVar3 + 3) = (char)piVar1[0x2b];
  iVar4 = piVar1[0x31];
  *(undefined2 *)((int)puVar3 + 0x36) = 0;
  *(char *)((int)puVar3 + 0xd) = (char)iVar4;
  *(undefined1 *)((int)puVar3 + 0xe) = param_2;
  uVar2 = (**(code **)(*piVar1 + 0x58))();
  *(undefined1 *)(puVar3 + 0xe) = uVar2;
  if ((piVar1[0x26] != 0) &&
     (iVar4 = (**(code **)(**(int **)(piVar1[0x26] + 0x4c) + 0xc))(), iVar4 == 0x9493)) {
    iVar4 = *DAT_00c285d4;
    uVar7 = (**(code **)(*(int *)piVar1[0x26] + 0x100))();
    iVar4 = (**(code **)(iVar4 + 0x20))(uVar7);
    if (iVar4 == 0) {
      iVar4 = *DAT_00c285d4;
      uVar7 = (**(code **)(*(int *)piVar1[0x26] + 0x100))();
      iVar4 = (**(code **)(iVar4 + 0x24))(uVar7);
      if (iVar4 == 0) goto LAB_0051aacb;
    }
    *(undefined2 *)((int)puVar3 + 0x36) = *(undefined2 *)(*(int *)(iVar4 + 0x68) + 4);
  }
LAB_0051aacb:
  uVar8 = FUN_0051a0bf(puVar3);
  return uVar8;
}


