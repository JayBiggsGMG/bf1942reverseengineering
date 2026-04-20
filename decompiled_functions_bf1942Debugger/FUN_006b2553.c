/*
 * Program: BF1942_r.exe
 * Function: FUN_006b2553
 * Entry: 006b2553
 * Naming: address-based
 */


int FUN_006b2553(float param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(int *)(in_ECX + 0x38) == -1) {
    if ((*(char *)(in_ECX + 9) == '\0') && (*(int *)(in_ECX + 0x50) != 0)) {
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x3c);
      bVar1 = std::operator==(pbVar9,"_POSE_");
      if (bVar1) {
        *(undefined4 *)(in_ECX + 0x38) = 0xffff;
      }
      else {
        uVar2 = FUN_006b0827(pbVar9,1);
        *(undefined4 *)(in_ECX + 0x38) = uVar2;
      }
      if (*(int *)(in_ECX + 0x38) == -1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
        iVar3 = FUN_006018db(4,local_24,0x3ea,local_40);
        pcVar11 = " not found";
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"return to ");
        pbVar4 = std::operator<<(pbVar4,pbVar9);
        std::operator<<(pbVar4,pcVar11);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 300);
    }
    do {
      piVar7 = *(int **)(in_ECX + 0x110);
      while( true ) {
        if (piVar7 == *(int **)(in_ECX + 0x114)) goto LAB_006b26fa;
        iVar3 = FUN_006b0827(piVar7 + 1,1);
        *piVar7 = iVar3;
        if (iVar3 == -1) break;
        piVar7 = piVar7 + 8;
      }
      if (*(char *)(*(int *)(in_ECX + 0x30) + 0x10) != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
        iVar3 = FUN_006018db(2,local_40,0x3fa,local_24);
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar7 + 1);
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"idleState not found:");
        std::operator<<(pbVar4,pbVar9);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      FUN_006b2363(&local_8,piVar7);
    } while( true );
  }
LAB_006b26fa:
  iVar3 = *(int *)(in_ECX + 0x38);
  if (param_1 < 0.0) {
    if (*(char *)(*(int *)(in_ECX + 0x30) + 0x10) != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
      local_8 = FUN_006018db(0,local_40,0x40e,local_24);
      pcVar12 = " state:";
      pcVar8 = " newState:";
      iVar6 = *(int *)(in_ECX + 300);
      pcVar11 = " mStateNr:";
      iVar10 = iVar3;
      uVar5 = FUN_006ae5e0();
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_8 + 0x40),"idleSz:");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
      pbVar4 = std::operator<<(pbVar4,pcVar11);
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
      pbVar4 = std::operator<<(pbVar4,pcVar8);
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar10);
      std::operator<<(pbVar4,pcVar12);
      FUN_005685b7();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    if (iVar3 == *(int *)(in_ECX + 300)) {
      local_8 = FUN_006ae5e0();
      if (0 < local_8) {
        if (*(char *)(*(int *)(in_ECX + 0x30) + 0x10) != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
          iVar6 = FUN_006018db(2,local_40,0x417,local_24);
          pcVar11 = " timeInState reached idle:";
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                              iVar3);
          pbVar4 = std::operator<<(pbVar4,pcVar11);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,param_1);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        }
        iVar3 = rand();
        iVar3 = *(int *)((iVar3 % local_8) * 0x20 + *(int *)(in_ECX + 0x110));
      }
    }
  }
  return iVar3;
}


