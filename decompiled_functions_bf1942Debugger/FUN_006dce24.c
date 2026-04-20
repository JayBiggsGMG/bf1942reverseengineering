/*
 * Program: BF1942_r.exe
 * Function: FUN_006dce24
 * Entry: 006dce24
 * Naming: address-based
 */


void FUN_006dce24(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_54 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  
  FUN_004daa00(0);
  FUN_0051667b(in_ECX + 0xa4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"Shaders/Sprite");
  uVar1 = (**(code **)(*DAT_00c549c4 + 0x24))(local_44,local_54);
  piVar2 = (int *)FUN_005ef13b(uVar1);
  iVar3 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
    iVar3 = FUN_006018db(4,local_44,0x228,local_28);
    pcVar6 = " not created";
    pcVar5 = "Shaders/Sprite vertex shader";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "warning  :");
    pbVar4 = std::operator<<(pbVar4,pcVar5);
    std::operator<<(pbVar4,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    FUN_004dd382();
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Shaders/SpriteLighting");
    uVar1 = (**(code **)(*DAT_00c549c4 + 0x24))(local_28,local_54);
    piVar2 = (int *)FUN_005ef13b(uVar1);
    iVar3 = *piVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    if (iVar3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
      iVar3 = FUN_006018db(2,local_28,0x22e,local_44);
      pcVar6 = " not created";
      pcVar5 = "Shaders/SpriteLighting vertex shader";
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "warning  :");
      pbVar4 = std::operator<<(pbVar4,pcVar5);
      std::operator<<(pbVar4,pcVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      FUN_005ef13b(0);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Shaders/SpriteUVRot");
    uVar1 = (**(code **)(*DAT_00c549c4 + 0x24))(local_28,local_54);
    piVar2 = (int *)FUN_005ef13b(uVar1);
    local_c = *piVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    if (local_c == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
      iVar3 = FUN_006018db(2,local_28,0x234,local_44);
      pcVar6 = " not created";
      pcVar5 = "Sprite UV Rot vertex shader";
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "warning  :");
      pbVar4 = std::operator<<(pbVar4,pcVar5);
      std::operator<<(pbVar4,pcVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      FUN_005ef13b(0);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Shaders/SpriteUVRotLighting");
    uVar1 = (**(code **)(*DAT_00c549c4 + 0x24))(local_28,local_54);
    piVar2 = (int *)FUN_005ef13b(uVar1);
    local_c = *piVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    if (local_c == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
      iVar3 = FUN_006018db(2,local_28,0x23a,local_44);
      pcVar6 = " not created";
      pcVar5 = "Sprite UV Rot lighting vertex shader";
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "warning  :");
      pbVar4 = std::operator<<(pbVar4,pcVar5);
      std::operator<<(pbVar4,pcVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      FUN_005ef13b(0);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Shaders/SpriteFog");
    uVar1 = (**(code **)(*DAT_00c549c4 + 0x24))(local_28,local_54);
    piVar2 = (int *)FUN_005ef13b(uVar1);
    local_c = *piVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    if (local_c == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
      iVar3 = FUN_006018db(2,local_28,0x240,local_44);
      pcVar6 = " not created";
      pcVar5 = "Sprite Fog vertex shader";
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "warning  :");
      pbVar4 = std::operator<<(pbVar4,pcVar5);
      std::operator<<(pbVar4,pcVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      FUN_005ef13b(0);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Shaders/SpritePointSprite");
    uVar1 = (**(code **)(*DAT_00c549c4 + 0x24))(local_28,local_54);
    piVar2 = (int *)FUN_005ef13b(uVar1);
    local_c = *piVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    if (local_c == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
      iVar3 = FUN_006018db(2,local_28,0x246,local_44);
      pcVar5 = "Point sprite vertex shader Shaders/SpritePointSprite not created";
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "warning  :");
      std::operator<<(pbVar4,pcVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      FUN_005ef13b(0);
    }
    FUN_005ef13b(0);
    FUN_004dd382();
  }
  return;
}


