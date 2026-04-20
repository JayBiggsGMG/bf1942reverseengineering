/*
 * Program: BF1942_r.exe
 * Function: FUN_008772b2
 * Entry: 008772b2
 * Naming: address-based
 */


uint FUN_008772b2(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *extraout_EAX;
  undefined4 *puVar5;
  int *in_ECX;
  undefined4 *in_EDX;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 *local_c;
  int *local_8;
  
  iVar3 = *DAT_00d23874;
  local_c = in_EDX;
  uVar1 = (**(code **)(*in_ECX + 0xd4))();
  piVar2 = (int *)(**(code **)(iVar3 + 0x2c))(uVar1);
  local_8 = piVar2;
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"strategicAI");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIBotBehaviour\\BBTakeCoverInfantry.cpp");
    iVar3 = FUN_006018db(3,local_28,0xf8,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),"No sai");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  iVar3 = *piVar2;
  uVar1 = (**(code **)(*in_ECX + 0xdc))();
  piVar2 = (int *)(**(code **)(iVar3 + 0x78))(uVar1);
  local_8 = piVar2;
  FUN_007ff5c1(piVar2);
  piVar2 = (int *)FUN_00800727(piVar2);
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIBotBehaviour\\BBTakeCoverInfantry.cpp");
    iVar3 = FUN_006018db(0,local_44,0xfe,local_28);
    pcVar6 = "Bot not assigned to any strategicobject ";
    piVar2 = local_8;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar2 + 4))();
    if (piVar4 != (int *)0x0) goto LAB_008774c9;
    iVar3 = (**(code **)(*in_ECX + 0xd4))();
    piVar4 = (int *)piVar2[iVar3 + 0x1c];
    if (piVar4 == (int *)0x0) {
      for (local_8 = (int *)piVar2[0x4d]; piVar4 = local_8, local_8 != (int *)piVar2[0x4e];
          local_8 = local_8 + 1) {
        piVar4 = (int *)*local_8;
        if ((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 4))(), iVar3 == 0)) {
          iVar3 = (**(code **)(*in_ECX + 0xd4))();
          if ((0 < piVar4[iVar3 + 0x1c]) && (piVar4[iVar3 + 0x1c] < 3)) goto LAB_00877465;
        }
      }
      goto LAB_008774c9;
    }
    if (0 < (int)piVar4) {
      if ((int)piVar4 < 3) {
LAB_00877465:
        iVar3 = *piVar2;
        uVar1 = (**(code **)(*in_ECX + 0xd4))();
        puVar5 = (undefined4 *)(**(code **)(iVar3 + 8))(uVar1);
        *local_c = *puVar5;
        uVar1 = puVar5[1];
        local_c[1] = uVar1;
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      if (piVar4 == (int *)0x3) goto LAB_008774c9;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"false");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIBotBehaviour\\BBTakeCoverInfantry.cpp");
    iVar3 = (**(code **)(*in_ECX + 0xd4))();
    piVar2 = (int *)piVar2[iVar3 + 0x1c];
    iVar3 = FUN_006018db(3,local_44,0x12d,local_28);
    pcVar6 = "Unexpected StatusMap::Status ";
  }
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pcVar6
                        );
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,(int)piVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  piVar4 = extraout_EAX;
LAB_008774c9:
  return (uint)piVar4 & 0xffffff00;
}


