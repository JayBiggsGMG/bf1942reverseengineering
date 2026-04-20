/*
 * Program: BF1942_r.exe
 * Function: FUN_0090fff9
 * Entry: 0090fff9
 * Naming: address-based
 */


void FUN_0090fff9(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  DWORD DVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  iVar2 = DAT_00c54368;
  if (DAT_00d3afa0 == (int *)0x0) {
    local_a = 0;
    local_b = 0xff;
    local_c = 0;
    local_9 = 0xff;
    local_6 = 0xff;
    local_7 = 0;
    local_8 = 0;
    local_5 = 0xff;
    iVar2 = thunk_FUN_00494e6c(0x38);
    if (iVar2 == 0) {
      DAT_00d3afa0 = (int *)0x0;
    }
    else {
      DAT_00d3afa0 = (int *)FUN_00730964(400,2);
    }
    local_20 = 0;
    local_1c = 200;
    local_18 = 200;
    local_14 = 300;
    (**(code **)(*DAT_00d3afa0 + 4))(&local_20);
    (**(code **)(*DAT_00d3afa0 + 8))(&local_c);
    (**(code **)(*DAT_00d3afa0 + 0x10))(0,0x42c00000);
    iVar2 = thunk_FUN_00494e6c(0x38);
    if (iVar2 == 0) {
      DAT_00d3afa4 = (int *)0x0;
    }
    else {
      DAT_00d3afa4 = (int *)FUN_00730964(400,2);
    }
    local_1c = 300;
    local_14 = 400;
    (**(code **)(*DAT_00d3afa4 + 4))(&local_20);
    (**(code **)(*DAT_00d3afa4 + 8))(&local_c);
    (**(code **)(*DAT_00d3afa4 + 0x10))(0,0x42c00000);
    iVar2 = thunk_FUN_00494e6c(0x38);
    if (iVar2 == 0) {
      DAT_00d3afa8 = (int *)0x0;
    }
    else {
      DAT_00d3afa8 = (int *)FUN_00730964(400,2);
    }
    local_1c = 400;
    local_14 = 500;
    (**(code **)(*DAT_00d3afa8 + 4))(&local_20);
    (**(code **)(*DAT_00d3afa8 + 8))(&local_c);
    (**(code **)(*DAT_00d3afa8 + 0x10))(0,0x41400000);
    iVar2 = thunk_FUN_00494e6c(0x38);
    if (iVar2 == 0) {
      DAT_00d3afac = (int *)0x0;
    }
    else {
      DAT_00d3afac = (int *)FUN_00730964(400,2);
    }
    local_1c = 500;
    local_14 = 600;
    (**(code **)(*DAT_00d3afac + 4))(&local_20);
    (**(code **)(*DAT_00d3afac + 8))(&local_c);
    (**(code **)(*DAT_00d3afac + 0x10))(0,0x41000000);
    iVar2 = DAT_00c54368;
  }
  while (DAT_00d3b034 != 0) {
    if (*(char *)(iVar2 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bff838,"updateVoice");
      iVar2 = DAT_00c54368;
    }
    puVar1 = *(undefined4 **)(*(int *)(DAT_00d3b030 + 4) + 8);
    local_10 = puVar1;
    if (*(char *)(iVar2 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bff834,"tone_update");
    }
    (**(code **)(*(int *)*puVar1 + 0x5c))(param_1);
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bff834), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bff830,&DAT_00bc0a9c);
    }
    if (*(char *)((int)puVar1 + 5) == '\0') {
      (**(code **)(*(int *)*puVar1 + 0x54))(puVar1);
    }
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bff830), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bff82c,"voiceManagerUpdate2");
    }
    *(undefined1 *)((int)puVar1 + 5) = 1;
    FUN_0090f9b4(&local_10);
    FUN_0090f150(&local_8,*(undefined4 *)(DAT_00d3b030 + 4));
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bff82c), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00618534(DAT_00bff838);
    }
    iVar2 = DAT_00c54368;
    FUN_0090eaa5();
  }
  DVar3 = WaitForSingleObject(DAT_00d3af7c,0xffffffff);
  if (DVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"hr == ((((DWORD )0x00000000L) ) + 0 )");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"BFSoundEngine\\VoiceManager.cpp");
    iVar2 = FUN_006018db(3,local_2c,0x1f1,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Did not get mutex!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  FUN_0090ffda(DAT_00d3b010,DAT_00d3b014);
  ReleaseMutex(DAT_00d3af7c);
  return;
}


