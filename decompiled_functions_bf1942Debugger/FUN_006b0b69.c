/*
 * Program: BF1942_r.exe
 * Function: FUN_006b0b69
 * Entry: 006b0b69
 * Naming: address-based
 */


int FUN_006b0b69(float param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            0xffffffff;
  if (*(int *)(in_ECX + 0xe0) == -1) {
    bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(in_ECX + 0xe4),"_POSE_");
    if (bVar2) {
      *(undefined4 *)(in_ECX + 0xe0) = 0xffff;
    }
    else {
      iVar3 = FUN_006b0827(in_ECX + 0xe4,1);
      *(int *)(in_ECX + 0xe0) = iVar3;
      if (iVar3 == -1) {
        if (*(char *)(*(int *)(in_ECX + 0x30) + 0x10) != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
          FUN_006018db(2,local_40,0x348,local_24);
          pcVar9 = " not found";
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0xe4);
          pcVar10 = " return to ";
          pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005685b7();
          pbVar4 = std::operator<<(pbVar4,pcVar10);
          pbVar4 = std::operator<<(pbVar4,pbVar6);
          std::operator<<(pbVar4,pcVar9);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        }
        *(undefined4 *)(in_ECX + 0xe0) = 0xfffffffe;
      }
    }
  }
  if (*(int *)(in_ECX + 0xe0) < 0) {
    if (*(char *)(in_ECX + 9) == '\0') {
      iVar3 = thunk_FUN_0047360f();
      if (iVar3 == 0) {
        return (int)local_8;
      }
      iVar7 = thunk_FUN_0047360f();
      iVar8 = rand();
      piVar1 = (int *)(*(int *)(in_ECX + 0x20) + (iVar8 % iVar7) * 4);
      iVar3 = *piVar1;
      if (iVar3 == -1) {
        iVar3 = FUN_006b0827((iVar8 % iVar7) * 0x1c + *(int *)(in_ECX + 0x10),1);
        *piVar1 = iVar3;
        if (iVar3 == -1) {
          return (int)local_8;
        }
      }
    }
    else {
      uVar11 = 1;
      local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (in_ECX + 0x130);
      uVar5 = std::operator+(local_24,local_8);
      iVar3 = FUN_006b0827(uVar5,uVar11);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      if (iVar3 == -1) {
        if (*(char *)(*(int *)(in_ECX + 0x30) + 0x10) != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
          iVar3 = FUN_006018db(2,local_24,0x36b,local_40);
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_5c,local_8);
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"ItemTransitionNotFoundState:");
          std::operator<<(pbVar4,pbVar6);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        }
        return -2;
      }
    }
  }
  else if ((1.0 < param_1) || (param_1 < 0.0)) {
    if (*(char *)(*(int *)(in_ECX + 0x30) + 0x10) != '\0') {
      if (*(int *)(in_ECX + 0xe0) == 0xffff) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
        FUN_006018db(2,local_24,0x356,local_40);
        pcVar10 = " gotoStateWhenDone: _POSE_";
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005685b7();
        std::operator<<(pbVar4,pcVar10);
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
        FUN_006018db(2,local_24,0x35a,local_40);
        FUN_006af71c(*(undefined4 *)(in_ECX + 0xe0));
        pcVar10 = " gotoStateWhenDone:";
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005685b7();
        std::operator<<(pbVar4,pcVar10);
        FUN_005685b7();
      }
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    iVar3 = *(int *)(in_ECX + 0xe0);
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}


