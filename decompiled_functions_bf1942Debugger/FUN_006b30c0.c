/*
 * Program: BF1942_r.exe
 * Function: FUN_006b30c0
 * Entry: 006b30c0
 * Naming: address-based
 */


int FUN_006b30c0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *param_2 = *(undefined4 *)(in_ECX + 0x100);
  *param_3 = *(undefined4 *)(in_ECX + 0x104);
  *param_4 = *(undefined4 *)(in_ECX + 0x108);
  iVar2 = FUN_006b2553(param_5);
  iVar6 = *(int *)(in_ECX + 0x120);
  if (iVar6 != *(int *)(in_ECX + 0x124)) {
    do {
      if (*(int *)(iVar6 + 0x18) != -2) {
        if (*(int *)(iVar6 + 0x18) == -1) {
          pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (iVar6 + 0x1c);
          iVar3 = FUN_006b0827(pbVar8,1);
          *(int *)(iVar6 + 0x18) = iVar3;
          if (iVar3 == -1) {
            if (*(char *)(*(int *)(in_ECX + 0x30) + 0x10) != '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_20,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
              iVar3 = FUN_006018db(2,local_3c,0x3ac,local_20);
              pcVar11 = "\"";
              pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(in_ECX + 0x130);
              pcVar9 = "\" not found in state \"";
              pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (iVar3 + 0x40),"transitionTo \"");
              pbVar4 = std::operator<<(pbVar4,pbVar8);
              pbVar4 = std::operator<<(pbVar4,pcVar9);
              pbVar4 = std::operator<<(pbVar4,pbVar10);
              std::operator<<(pbVar4,pcVar11);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_20);
            }
            *(undefined4 *)(iVar6 + 0x18) = 0xfffffffe;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (iVar6 + 0x1c),"");
        }
        iVar3 = -1;
        param_2 = (undefined4 *)0x0;
        pfVar5 = (float *)(iVar6 + 0xc);
        do {
          iVar1 = *(int *)(iVar6 + (int)param_2 * 4);
          if (iVar1 == -1) break;
          fVar7 = (float10)thunk_FUN_00477ab1(iVar1);
          if ((fVar7 < (float10)pfVar5[-1]) ||
             (fVar7 < (float10)*pfVar5 == (fVar7 == (float10)*pfVar5))) {
            iVar3 = -1;
            break;
          }
          param_2 = (undefined4 *)((int)param_2 + 1);
          iVar3 = *(int *)(iVar6 + 0x18);
          pfVar5 = pfVar5 + 2;
        } while ((int)param_2 < 2);
        if (iVar3 != -1) {
          return iVar3;
        }
      }
      iVar6 = iVar6 + 0x38;
    } while (iVar6 != *(int *)(in_ECX + 0x124));
  }
  return iVar2;
}


