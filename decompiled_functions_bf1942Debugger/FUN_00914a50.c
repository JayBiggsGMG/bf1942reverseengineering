/*
 * Program: BF1942_r.exe
 * Function: FUN_00914a50
 * Entry: 00914a50
 * Naming: address-based
 */


void FUN_00914a50(void)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_128 [4];
  undefined4 uStack_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char **_EndPtr;
  char *pcVar6;
  int _Radix;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  if (DAT_00d3b09c == 0) {
    FUN_0091485b();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_128,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  cVar1 = FUN_009139d9();
  if (cVar1 != '\0') {
    if (in_EDX == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"soundTemplate");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFSoundEngine\\SoundScriptCommand.cpp");
      iVar2 = FUN_006018db();
      pcVar6 = "\nError: No patch created.";
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004;
      uStack_124 = 0x914ae9;
      pbVar5 = in_ECX;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Failed to execute: ");
      pbVar3 = std::operator<<(pbVar3,pbVar4);
      pbVar3 = std::operator<<(pbVar3,pbVar5);
      std::operator<<(pbVar3,pcVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    DAT_00d3b0a0 = in_EDX;
    switch(local_8) {
    case 0:
      FUN_0091436b();
      break;
    case 1:
      FUN_0091436b();
      (**(code **)(*DAT_00d3b0a0 + 8))();
      break;
    case 2:
      (**(code **)(*in_EDX + 0xc))();
      break;
    case 3:
      (**(code **)(*in_EDX + 0x10))();
      break;
    case 4:
      iVar2 = *in_EDX;
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(in_ECX);
      atof(pcVar6);
      (**(code **)(iVar2 + 0x18))();
      break;
    case 5:
      iVar2 = *in_EDX;
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(in_ECX);
      atof(pcVar6);
      (**(code **)(iVar2 + 0x1c))();
      break;
    case 6:
      iVar2 = *in_EDX;
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(in_ECX);
      atof(pcVar6);
      (**(code **)(iVar2 + 0x20))();
      break;
    case 7:
      iVar2 = *in_EDX;
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(in_ECX);
      atoi(pcVar6);
      (**(code **)(iVar2 + 0x24))();
      break;
    case 8:
      FUN_00913a18();
      break;
    case 9:
      FUN_00913a73();
      break;
    case 10:
      (**(code **)(*in_EDX + 0x3c))();
      break;
    case 0xb:
      (**(code **)(*in_EDX + 0x40))();
      break;
    case 0xc:
      FUN_00913b1a();
      break;
    case 0xd:
      FUN_00913b75();
      break;
    case 0xe:
      FUN_00913bd0();
      break;
    case 0xf:
      iVar2 = *in_EDX;
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(in_ECX);
      atof(pcVar6);
      (**(code **)(iVar2 + 0x50))();
      break;
    case 0x10:
      iVar2 = *in_EDX;
      _Radix = 10;
      _EndPtr = (char **)0x0;
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(in_ECX);
      strtoul(pcVar6,_EndPtr,_Radix);
      (**(code **)(iVar2 + 0x54))();
      break;
    case 0x12:
      FUN_00913c2b();
      break;
    case 0x13:
      FUN_009140f8();
      break;
    case 0x14:
      (**(code **)(*in_EDX + 0x38))();
      break;
    case 0x15:
      FUN_00913c8b();
      break;
    case 0x16:
      FUN_00913d01();
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


