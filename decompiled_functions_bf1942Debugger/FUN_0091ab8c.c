/*
 * Program: BF1942_r.exe
 * Function: FUN_0091ab8c
 * Entry: 0091ab8c
 * Naming: address-based
 */


void FUN_0091ab8c(float param_1)

{
  float fVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  float *pfVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  float local_c;
  float local_8;
  
  if (*(char *)(in_ECX + 0x29) == '\0') {
    if (*(int *)(in_ECX + 0x8c) == 0) {
      pfVar4 = (float *)FUN_0091d5ef(local_18);
      local_8 = *pfVar4;
    }
    else {
      local_8 = *(float *)(*(int *)(*(int *)(in_ECX + 0x88) + 4) + 8);
      FUN_00919ad8(&local_c,&local_8);
      if (local_c == *(float *)(in_ECX + 0x94)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,"mapIter != m_timePriorityMap.end()");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"BFSoundEngine\\ToneBuffer.cpp");
        iVar2 = FUN_006018db(3,local_34,0x121,local_50);
        pcVar7 = "\nThere is a BIGGUS BUGGUS in the soundengine, must be looked at immediately!";
        pcVar6 = ">";
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0xc);
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"\n allocateStealTone()<");
        pbVar3 = std::operator<<(pbVar3,pbVar5);
        pbVar3 = std::operator<<(pbVar3,pcVar6);
        std::operator<<(pbVar3,pcVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      }
      thunk_FUN_0047b5cb(&local_14,*(undefined4 *)((int)local_c + 0x10));
      FUN_0091941d(&local_14,local_c);
    }
    local_14 = in_ECX + 0x58;
    FUN_006c8a9e(&local_c,&local_8);
    if (local_c == *(float *)(in_ECX + 0x5c)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"iter != m_virtualTones.end()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"BFSoundEngine\\ToneBuffer.cpp");
      iVar2 = FUN_006018db(3,local_34,0x12e,local_50);
      pcVar7 = "\nThere is a BIGGUS BUGGUS in the soundengine, must be looked at immediately!";
      pcVar6 = ">";
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xc);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "\n allocateStealTone()<");
      pbVar3 = std::operator<<(pbVar3,pbVar5);
      pbVar3 = std::operator<<(pbVar3,pcVar6);
      std::operator<<(pbVar3,pcVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    }
    FUN_0091a74c(*(undefined4 *)((int)local_c + 0x10),param_1);
  }
  else {
    FUN_0091d5ef(local_10);
    if (local_c <= param_1) {
      return;
    }
    local_14 = in_ECX + 0x58;
    FUN_006c8a9e(&local_8,local_10);
    fVar1 = local_8;
    if (local_8 == *(float *)(in_ECX + 0x5c)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"iter != m_virtualTones.end()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"BFSoundEngine\\ToneBuffer.cpp");
      iVar2 = FUN_006018db(3,local_50,0x10b,local_34);
      pcVar7 = "\nThere is a BIGGUS BUGGUS in the soundengine, must be looked at immediately!";
      pcVar6 = ">";
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xc);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "\n allocateStealTone()<");
      pbVar3 = std::operator<<(pbVar3,pbVar5);
      pbVar3 = std::operator<<(pbVar3,pcVar6);
      std::operator<<(pbVar3,pcVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    }
    FUN_0091a74c(*(undefined4 *)((int)fVar1 + 0x10),param_1);
    local_c = fVar1;
  }
  FUN_006c855d(&param_1,local_c);
  return;
}


