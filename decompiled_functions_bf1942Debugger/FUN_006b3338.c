/*
 * Program: BF1942_r.exe
 * Function: FUN_006b3338
 * Entry: 006b3338
 * Naming: address-based
 */


void FUN_006b3338(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  void *in_ECX;
  float10 fVar6;
  void *pvVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (DAT_00c7474c != 0) {
    while (((iVar2 = DAT_00c7474c, iVar4 = *(int *)((int)in_ECX + 0x20), -1 < iVar4 &&
            (local_8 = FUN_006af71c(iVar4), local_8 != 0)) && (*(char *)(local_8 + 4) == '\0'))) {
      if ((*(int *)((int)in_ECX + 0x24) != iVar4) && (*(char *)(iVar2 + 0x10) != '\0')) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
        iVar4 = FUN_006018db(2,local_24,0x62d,local_40);
        pcVar8 = " ";
        pvVar7 = in_ECX;
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"update:");
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,pvVar7);
        std::operator<<(pbVar5,pcVar8);
        FUN_005685b7();
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
      if (*(int *)((int)in_ECX + 0x20) != *(int *)((int)in_ECX + 0x24)) {
        *(undefined4 *)((int)in_ECX + 0x28) = 0x447a0000;
      }
      iVar4 = *(int *)((int)in_ECX + 0x2c);
      if (((iVar4 != 0) && (*(char *)(iVar4 + 8) == '\0')) &&
         (cVar3 = FUN_006afab7(8), cVar3 != '\0')) {
        fVar6 = (float10)thunk_FUN_00477ab1(8);
        if ((*(char *)((int)in_ECX + 4) == '\0') && ((float10)0.0 < fVar6)) {
          if (*(float *)(iVar4 + 4) < 0.0) {
            uVar1 = 0x3f800000;
          }
          else {
            uVar1 = 0;
          }
          *(undefined4 *)((int)in_ECX + 0x30) = uVar1;
        }
        *(bool *)((int)in_ECX + 4) = (float10)0.0 < fVar6;
      }
      iVar4 = FUN_006b30c0(param_1,param_2,param_3,param_4,*(undefined4 *)((int)in_ECX + 0x28));
      if (iVar4 < 0) {
        return;
      }
      if (iVar4 == *(int *)((int)in_ECX + 0x20)) {
        return;
      }
      if ((iVar4 == 0xffff) &&
         (iVar4 = *(int *)((int)in_ECX + 0x1c), *(int *)((int)in_ECX + 0x20) == iVar4)) {
        return;
      }
      FUN_006afe01(iVar4);
      if (DAT_00c7474c == 0) {
        return;
      }
    }
  }
  return;
}


