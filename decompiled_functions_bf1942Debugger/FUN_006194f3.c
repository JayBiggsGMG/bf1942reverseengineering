/*
 * Program: BF1942_r.exe
 * Function: FUN_006194f3
 * Entry: 006194f3
 * Naming: address-based
 */


void FUN_006194f3(void)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  BOOL BVar5;
  HANDLE hProcess;
  uint *in_ECX;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  char *pcVar9;
  _FILETIME *lpCreationTime;
  _FILETIME *lpExitTime;
  char *pcVar10;
  _FILETIME *lpKernelTime;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar11;
  _FILETIME *lpUserTime;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  _FILETIME local_60;
  _FILETIME local_58;
  _FILETIME local_50;
  _FILETIME local_48;
  _FILETIME local_40;
  _FILETIME local_38;
  _FILETIME local_30;
  _FILETIME local_28;
  int local_1c;
  int local_14;
  uint *local_10;
  uint local_c;
  int local_8;
  
  if ((char)in_ECX[0x932] != '\0') {
    if ((in_ECX[0x930] != 0) || (in_ECX[0x920] != 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_98,"m_stackDepth == 0 && m_currentTimerId[m_stackDepth] == 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_7c,"Engine\\Core\\Profiler.cpp");
      iVar3 = FUN_006018db(3,local_7c,0x109,local_98);
      uVar6 = in_ECX[0x930];
      uVar7 = in_ECX[uVar6 + 0x920];
      pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (in_ECX + (uVar7 + 0x22) * 8);
      pcVar10 = ", current started timer: ";
      pcVar9 = ", m_currentTimerId[m_stackDepth]: ";
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Faulty stop of the global timer! stackDepth: ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar6);
      pbVar4 = std::operator<<(pbVar4,pcVar9);
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar7);
      pbVar4 = std::operator<<(pbVar4,pcVar10);
      std::operator<<(pbVar4,pbVar11);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
    }
    in_ECX[in_ECX[0x930] + 0x920] = 0x200;
    uVar8 = FUN_006178ac();
    uVar6 = *in_ECX;
    uVar7 = (uint)uVar8 - *in_ECX;
    *in_ECX = 0;
    local_14 = ((int)((ulonglong)uVar8 >> 0x20) - in_ECX[1]) - (uint)((uint)uVar8 < uVar6);
    puVar1 = in_ECX + 2;
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    in_ECX[3] = in_ECX[3] + local_14 + (uint)CARRY4(uVar6,uVar7);
    in_ECX[1] = 0;
    uVar8 = FUN_0061840e(in_ECX[6],in_ECX[7],uVar7,local_14);
    *(undefined8 *)(in_ECX + 6) = uVar8;
    uVar8 = FUN_0061842f(in_ECX[4],in_ECX[5],uVar7,local_14);
    *(undefined8 *)(in_ECX + 4) = uVar8;
    if (in_ECX[0xc] % 0x1e == 0) {
      uVar7 = in_ECX[6];
      puVar1 = in_ECX + 8;
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar7;
      in_ECX[6] = 0;
      in_ECX[9] = in_ECX[9] + in_ECX[7] + (uint)CARRY4(uVar6,uVar7);
      uVar7 = in_ECX[4];
      puVar1 = in_ECX + 10;
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar7;
      in_ECX[4] = (uint)&DAT_00989680;
      in_ECX[0xb] = in_ECX[0xb] + in_ECX[5] + (uint)CARRY4(uVar6,uVar7);
      in_ECX[5] = 0;
      in_ECX[7] = 0;
    }
    in_ECX[0x931] = in_ECX[0x931] + 1;
    local_10 = *(uint **)in_ECX[0x94d];
    if (local_10 != (uint *)in_ECX[0x94d]) {
      do {
        puVar1 = local_10;
        BVar5 = GetThreadTimes((HANDLE)local_10[4],&local_48,&local_60,&local_38,&local_40);
        if (BVar5 != 0) {
          uVar8 = __allmul(local_38.dwHighDateTime,0,0,1);
          uVar6 = (uint)uVar8 - puVar1[0xe];
          uVar7 = uVar6 + local_38.dwLowDateTime;
          local_14 = (((int)((ulonglong)uVar8 >> 0x20) - puVar1[0xf]) -
                     (uint)((uint)uVar8 < puVar1[0xe])) + (uint)CARRY4(uVar6,local_38.dwLowDateTime)
          ;
          uVar8 = __allmul(local_40.dwHighDateTime,0,0,1);
          uVar6 = (uint)uVar8 - puVar1[0x10];
          local_1c = ((int)((ulonglong)uVar8 >> 0x20) - puVar1[0x11]) -
                     (uint)((uint)uVar8 < puVar1[0x10]);
          local_c = uVar6 + local_40.dwLowDateTime;
          local_8 = local_1c + (uint)CARRY4(uVar6,local_40.dwLowDateTime);
          puVar2 = puVar1 + 0x12;
          uVar6 = *puVar2;
          *puVar2 = *puVar2 + uVar7;
          puVar1[0x13] = puVar1[0x13] + local_14 + (uint)CARRY4(uVar6,uVar7);
          puVar2 = puVar1 + 0x14;
          uVar6 = *puVar2;
          *puVar2 = *puVar2 + local_c;
          puVar1[0x15] = puVar1[0x15] + local_8 + (uint)CARRY4(uVar6,local_c);
          uVar8 = FUN_0061842f(puVar1[0x16],puVar1[0x17],uVar7,local_14);
          *(undefined8 *)(puVar1 + 0x16) = uVar8;
          uVar8 = FUN_0061842f(puVar1[0x18],puVar1[0x19],local_c,local_8);
          *(undefined8 *)(puVar1 + 0x18) = uVar8;
          uVar8 = FUN_0061840e(puVar1[0x1a],puVar1[0x1b],uVar7,local_14);
          *(undefined8 *)(puVar1 + 0x1a) = uVar8;
          uVar8 = FUN_0061840e(puVar1[0x1c],puVar1[0x1d],local_c,local_8);
          *(undefined8 *)(puVar1 + 0x1c) = uVar8;
        }
        thunk_FUN_0047424a();
      } while (local_10 != (uint *)in_ECX[0x94d]);
    }
    lpUserTime = &local_30;
    lpKernelTime = &local_28;
    lpExitTime = &local_58;
    lpCreationTime = &local_50;
    hProcess = GetCurrentProcess();
    BVar5 = GetProcessTimes(hProcess,lpCreationTime,lpExitTime,lpKernelTime,lpUserTime);
    if (BVar5 != 0) {
      uVar8 = __allmul(local_28.dwHighDateTime,0,0,1);
      uVar6 = (uint)uVar8 - in_ECX[0x93c];
      uVar7 = uVar6 + local_28.dwLowDateTime;
      iVar3 = (((int)((ulonglong)uVar8 >> 0x20) - in_ECX[0x93d]) -
              (uint)((uint)uVar8 < in_ECX[0x93c])) + (uint)CARRY4(uVar6,local_28.dwLowDateTime);
      uVar8 = __allmul(local_30.dwHighDateTime,0,0,1);
      uVar6 = (uint)uVar8 - in_ECX[0x93e];
      local_1c = ((int)((ulonglong)uVar8 >> 0x20) - in_ECX[0x93f]) -
                 (uint)((uint)uVar8 < in_ECX[0x93e]);
      local_c = uVar6 + local_30.dwLowDateTime;
      local_8 = local_1c + (uint)CARRY4(uVar6,local_30.dwLowDateTime);
      puVar1 = in_ECX + 0x940;
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar7;
      in_ECX[0x941] = in_ECX[0x941] + iVar3 + (uint)CARRY4(uVar6,uVar7);
      puVar1 = in_ECX + 0x942;
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + local_c;
      in_ECX[0x943] = in_ECX[0x943] + local_8 + (uint)CARRY4(uVar6,local_c);
      uVar8 = FUN_0061842f(in_ECX[0x944],in_ECX[0x945],uVar7,iVar3);
      *(undefined8 *)(in_ECX + 0x944) = uVar8;
      uVar8 = FUN_0061842f(in_ECX[0x946],in_ECX[0x947],local_c,local_8);
      *(undefined8 *)(in_ECX + 0x946) = uVar8;
      uVar8 = FUN_0061840e(in_ECX[0x948],in_ECX[0x949],uVar7,iVar3);
      *(undefined8 *)(in_ECX + 0x948) = uVar8;
      uVar8 = FUN_0061840e(in_ECX[0x94a],in_ECX[0x94b],local_c,local_8);
      *(undefined8 *)(in_ECX + 0x94a) = uVar8;
    }
  }
  return;
}


