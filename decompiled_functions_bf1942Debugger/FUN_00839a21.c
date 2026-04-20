/*
 * Program: BF1942_r.exe
 * Function: FUN_00839a21
 * Entry: 00839a21
 * Naming: address-based
 */


bool FUN_00839a21(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  char local_6;
  char local_5;
  
  local_5 = '\0';
  in_ECX[0x7a] = -1;
  *(undefined1 *)(in_ECX + 0x93) = 0;
  local_6 = '\x01';
  local_c = DAT_00d34a38;
  cVar1 = FUN_008a7839(in_ECX[6]);
  if (cVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_008a7877(in_ECX[6]);
    iVar4 = in_ECX[0x5f];
    *(undefined4 *)(iVar4 + 0x54) = *puVar2;
    *(undefined4 *)(iVar4 + 0x58) = puVar2[1];
    *(undefined4 *)(iVar4 + 0x5c) = puVar2[2];
    puVar2 = (undefined4 *)FUN_008a7887(in_ECX[6]);
    iVar4 = in_ECX[0x5f];
    *(undefined4 *)(iVar4 + 0x60) = *puVar2;
    *(undefined4 *)(iVar4 + 100) = puVar2[1];
    *(undefined4 *)(iVar4 + 0x68) = puVar2[2];
    puVar2 = (undefined4 *)FUN_008a7897(in_ECX[6]);
    iVar4 = in_ECX[0x5f];
    *(undefined4 *)(iVar4 + 0x6c) = *puVar2;
    *(undefined4 *)(iVar4 + 0x70) = puVar2[1];
    *(undefined4 *)(iVar4 + 0x74) = puVar2[2];
    fVar6 = (float10)FUN_008a78a7(in_ECX[6]);
    *(float *)(in_ECX[0x5f] + 0x78) = (float)fVar6;
    *(undefined1 *)(in_ECX[0x5f] + 5) = 1;
    *(undefined1 *)(in_ECX[0x5f] + 0x50) = 1;
    *(undefined1 *)(in_ECX[0x5f] + 0x51) = 1;
    FUN_008a781b(in_ECX[6]);
  }
  if (((char)in_ECX[5] != '\0') || (in_ECX[0x1e] == 0)) {
    piVar5 = (int *)0x0;
    if (in_ECX[0x1e] != 0) {
      FUN_00833bac(in_ECX);
      in_ECX[0x1e] = 0;
    }
    uVar3 = (**(code **)(*in_ECX + 0xcc))();
    iVar4 = FUN_007f13a4(uVar3);
    if ((iVar4 != 0) && ((*(uint *)(iVar4 + 0x10) >> 3 & 1) != 0)) {
      if (iVar4 != -0x24) {
        piVar5 = *(int **)(iVar4 + 0x30);
      }
      uVar3 = FUN_0082a654();
      (**(code **)(*piVar5 + 0xc))();
      piVar5 = (int *)(**(code **)(*DAT_00d349e0 + 0x18))(uVar3);
      if (piVar5 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"defaultBehaviour");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"AIBot\\BotMain.cpp");
        FUN_006018db(3,local_44,0x311,local_28);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      else {
        (**(code **)(*(int *)piVar5[3] + 0xc))();
        iVar4 = (**(code **)(*piVar5 + 0x28))();
        in_ECX[0x1e] = iVar4;
        if (iVar4 != 0) {
          FUN_00833aae(piVar5,in_ECX);
          *(undefined1 *)(in_ECX + 5) = 0;
          *(undefined1 *)((int)in_ECX + 0x15) = 1;
        }
      }
    }
  }
  if ((char)in_ECX[5] == '\0') {
    (**(code **)(*(int *)in_ECX[0x2a] + 4))(in_ECX[0x1e]);
    if ((local_5 == '\0') && (local_6 != '\0')) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    *(char *)(in_ECX + 5) = cVar1;
    if (cVar1 != '\0') {
      (**(code **)(*in_ECX + 0x68))(0);
      FUN_00837932(1,1,1);
    }
  }
  piVar5 = (int *)FUN_007f13a4(in_ECX[0x29]);
  if (piVar5 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"botEquipment");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIBot\\BotMain.cpp");
    iVar4 = FUN_006018db(3,local_28,0x335,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Equipment missing");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  if (((uint)piVar5[1] >> 0x16 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    local_c = *DAT_00d35248;
    uVar3 = (**(code **)(*piVar5 + 0x18))();
    fVar6 = (float10)(**(code **)(local_c + 0x9c))(uVar3);
    if (fVar6 <= (float10)5.0) goto LAB_00839cf3;
    uVar3 = 0x3f800000;
  }
  thunk_FUN_00422159(0x16,uVar3);
LAB_00839cf3:
  FUN_00837af9();
  return (char)in_ECX[5] == '\0';
}


