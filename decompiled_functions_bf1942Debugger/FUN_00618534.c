/*
 * Program: BF1942_r.exe
 * Function: FUN_00618534
 * Entry: 00618534
 * Naming: address-based
 */


uint FUN_00618534(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  uint uVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  uint uVar9;
  float10 fVar10;
  undefined8 uVar11;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [32];
  int local_8;
  
  uVar6 = *(uint *)(in_ECX + 0x24c0);
  puVar2 = *(uint **)(in_ECX + 0x2440 + uVar6 * 4);
  if ((*(byte *)(param_1 * 0x20 + 0x45c + in_ECX) & 1) != 0) {
    if (*(int *)(in_ECX + 0x2480 + uVar6 * 4) != param_1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"m_currentTimerId[m_stackDepth] == timerId");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\Core\\Profiler.cpp");
      iVar4 = FUN_006018db(3,local_28,0x18e,local_44);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               ((*(int *)(in_ECX + 0x2480 + *(int *)(in_ECX + 0x24c0) * 4) + 0x22) * 0x20 + in_ECX);
      pcVar12 = ", current started timer: ";
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               ((param_1 + 0x22) * 0x20 + in_ECX);
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "Faulty stop of the timer ");
      pbVar5 = std::operator<<(pbVar5,pbVar8);
      pbVar5 = std::operator<<(pbVar5,pcVar12);
      std::operator<<(pbVar5,pbVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    *(undefined4 *)(in_ECX + 0x2480 + *(int *)(in_ECX + 0x24c0) * 4) = 0x200;
    uVar11 = FUN_006178ac();
    uVar9 = (uint)uVar11 - *puVar2;
    local_8 = ((int)((ulonglong)uVar11 >> 0x20) - puVar2[1]) - (uint)((uint)uVar11 < *puVar2);
    puVar1 = puVar2 + 2;
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar9;
    puVar2[3] = puVar2[3] + local_8 + (uint)CARRY4(uVar6,uVar9);
    *puVar2 = 0;
    puVar2[1] = 0;
    uVar11 = FUN_0061840e(puVar2[6],puVar2[7],uVar9,local_8);
    *(undefined8 *)(puVar2 + 6) = uVar11;
    uVar11 = FUN_0061842f(puVar2[4],puVar2[5],uVar9,local_8);
    *(undefined8 *)(puVar2 + 4) = uVar11;
    if ((undefined4 *)puVar2[0xe] != (undefined4 *)0x0) {
      puVar3 = *(undefined4 **)puVar2[0xe];
      fVar10 = (float10)FUN_006178cc(uVar9,local_8);
      (*(code *)*puVar3)((float)(fVar10 * (float10)(float)puVar2[0xf]));
    }
    uVar6 = puVar2[0xc] / 0x1e;
    if (puVar2[0xc] % 0x1e == 0) {
      puVar1 = puVar2 + 8;
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + puVar2[6];
      puVar2[9] = puVar2[9] + puVar2[7] + (uint)CARRY4(uVar6,puVar2[6]);
      uVar9 = puVar2[4];
      puVar1 = puVar2 + 10;
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar9;
      puVar2[4] = (uint)&DAT_00989680;
      puVar2[0xb] = puVar2[0xb] + puVar2[5] + (uint)CARRY4(uVar6,uVar9);
      uVar6 = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
    }
    *(int *)(in_ECX + 0x24c0) = *(int *)(in_ECX + 0x24c0) + -1;
  }
  return uVar6;
}


