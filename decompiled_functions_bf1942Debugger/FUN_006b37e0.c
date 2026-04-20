/*
 * Program: BF1942_r.exe
 * Function: FUN_006b37e0
 * Entry: 006b37e0
 * Naming: address-based
 */


undefined4
FUN_006b37e0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  char *pcVar8;
  int local_50;
  undefined4 local_4c;
  undefined1 local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  iVar1 = FUN_006ae605();
  if (iVar1 != 2) {
    local_8 = FUN_006b325d(param_1);
    if (local_8 == 0) {
      if (*(char *)(*(int *)(in_ECX + 0x30) + 0x10) != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
        iVar1 = FUN_006018db(2,local_44,0x25b,local_28);
        pcVar8 = " animation file not found";
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x130);
        pcVar7 = " = ";
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar1 + 0x40),"addAnimation to ");
        pbVar2 = std::operator<<(pbVar2,pbVar5);
        pbVar2 = std::operator<<(pbVar2,pcVar7);
        pbVar2 = std::operator<<(pbVar2,param_1);
        std::operator<<(pbVar2,pcVar8);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      return 0;
    }
    if (*(char *)(*(int *)(in_ECX + 0x30) + 0x10) != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
      local_c = FUN_006018db(2,local_28,0x262,local_44);
      uVar3 = FUN_006ae605();
      pcVar7 = " for group:";
      pbVar5 = param_1;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_c + 0x40),"LoadedAnimationFile:");
      pbVar2 = std::operator<<(pbVar2,pbVar5);
      pbVar2 = std::operator<<(pbVar2,pcVar7);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    if ((((*(char *)(in_ECX + 6) != '\0') || (*(char *)(in_ECX + 7) != '\0')) ||
        (*(char *)(in_ECX + 8) != '\0')) && (*(int *)(local_8 + 0x1c) != 0)) {
      FUN_0073458c(*(char *)(in_ECX + 6),*(undefined1 *)(in_ECX + 7),*(undefined1 *)(in_ECX + 8));
    }
    local_50 = local_8;
    local_4c = param_2;
    local_48 = param_3;
    FUN_006b23b7(&local_50);
    iVar1 = FUN_006ae605();
    if ((iVar1 == 1) &&
       (uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(param_1,"1p",0), uVar3 != *(uint *)npos_exref)) {
      if (*(char *)(*(int *)(in_ECX + 0x30) + 0x10) != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
        iVar1 = FUN_006018db(2,local_28,0x271,local_44);
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar1 + 0x40),"3P animations not found, use 1P instead:");
        std::operator<<(pbVar2,param_1);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
      FUN_006b23b7(&local_50);
      **(undefined4 **)(in_ECX + 0x150) = 0;
    }
    iVar1 = FUN_006ae605();
    if ((iVar1 == 2) &&
       (uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)(*(int *)(in_ECX + 0x150) + 0xc),"/3P",0), uVar3 != *(uint *)npos_exref))
    {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
      iVar1 = *(int *)(in_ECX + 0x150);
      iVar4 = FUN_006018db(4,local_28,0x278,local_44);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x130);
      pcVar7 = " state:";
      pbVar5 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (iVar1 + 0xc);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "3P animation used on 1P animation group error. path:");
      pbVar2 = std::operator<<(pbVar2,pbVar5);
      pbVar2 = std::operator<<(pbVar2,pcVar7);
      std::operator<<(pbVar2,pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
  }
  return 1;
}


