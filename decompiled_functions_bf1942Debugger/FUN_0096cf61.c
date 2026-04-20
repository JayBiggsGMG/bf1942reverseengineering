/*
 * Program: BF1942_r.exe
 * Function: FUN_0096cf61
 * Entry: 0096cf61
 * Naming: address-based
 */


undefined4 FUN_0096cf61(size_t *param_1)

{
  size_t _Size;
  int *piVar1;
  int iVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *in_EDX;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar2 = (**(code **)(*DAT_00c6aea0 + 0xc))();
  if (*(int *)(in_ECX + 0xc) != iVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,
               "sample->m_waveFormat.nSamplesPerSec == IDriver::getDriver()->getPrimaryBufferFrequency()"
              );
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\SfxPc\\BufferData.cpp");
    piVar1 = DAT_00c6aea0;
    local_8 = FUN_006018db(3,local_24,0xf7,local_40);
    pcVar11 = "Hz).";
    uVar3 = (**(code **)(*piVar1 + 0xc))();
    pcVar10 = "Hz) than the primary buffer (";
    uVar9 = *(ulong *)(in_ECX + 0xc);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2c);
    pcVar8 = " > has different sample rate (";
    pcVar6 = "\n\t\tCause: Wave file < ";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                             "\n\t\tSound: Possible performance decrease.");
    pbVar4 = std::operator<<(pbVar4,pcVar6);
    pbVar4 = std::operator<<(pbVar4,pbVar7);
    pbVar4 = std::operator<<(pbVar4,pcVar8);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar9);
    pbVar4 = std::operator<<(pbVar4,pcVar10);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar3);
    std::operator<<(pbVar4,pcVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  uVar5 = thunk_FUN_00494ed3(*(undefined4 *)(in_ECX + 0x20));
  *in_EDX = uVar5;
  _Size = *(size_t *)(in_ECX + 0x20);
  *param_1 = _Size;
  memcpy((void *)*in_EDX,*(void **)(in_ECX + 0x1c),_Size);
  DAT_00c6aea8 = DAT_00c6aea8 + *param_1;
  return CONCAT31((int3)(*param_1 >> 8),1);
}


