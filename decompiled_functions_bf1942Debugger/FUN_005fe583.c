/*
 * Program: BF1942_r.exe
 * Function: FUN_005fe583
 * Entry: 005fe583
 * Naming: address-based
 */


void FUN_005fe583(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *in_ECX;
  float10 fVar8;
  undefined1 local_10c [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  undefined1 local_94 [64];
  undefined1 local_54 [64];
  int local_14;
  int local_10;
  int local_c;
  float local_8;
  
  FUN_005acdc0(param_1,param_2);
  iVar1 = in_ECX[0x13];
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  if (in_ECX[0x14] != 0) {
    if ((char)in_ECX[0x56] != '\0') {
      *(char *)(in_ECX + 0x56) = '\0';
      thunk_FUN_0042af41();
      thunk_FUN_0042af41();
      FUN_005fe3d6(iVar1 + 0x218);
      thunk_FUN_0042d6eb();
      thunk_FUN_0042ab8a(local_54,local_94);
      uVar4 = FUN_005de184();
      thunk_FUN_0042ab8a(local_10c,uVar4);
      (**(code **)(*in_ECX + 0x74))(local_54);
      iVar5 = (**(code **)(*in_ECX + 0x3c))();
      iVar6 = *(int *)(iVar5 + 0x28);
      iVar7 = *(int *)(iVar5 + 0x20);
      in_ECX[0x54] = *(int *)(iVar5 + 0x24);
      in_ECX[0x53] = iVar7;
      in_ECX[0x55] = iVar6;
    }
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    cVar3 = thunk_FUN_0046e1a8(&local_14);
    if (cVar3 != '\0') {
      return;
    }
    if (*(char *)(iVar1 + 600) != '\0') {
      iVar6 = FUN_0057b6bd();
      piVar2 = *(int **)(iVar6 + 0x60);
      if (piVar2 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_cc,"Engine\\WorldObjTemplBase\\RotationalBundle.cpp");
        iVar6 = FUN_006018db(4,local_cc,0x10d,local_b0);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                        "No physicsNodeComp!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
      }
      (**(code **)(*piVar2 + 0x38))();
      fVar8 = (float10)thunk_FUN_00428c37();
      if ((float10)*(float *)(iVar1 + 0x25c) * (float10)*(float *)(iVar1 + 0x25c) < fVar8) {
        fVar8 = (float10)thunk_FUN_004273e3((float)fVar8);
        local_8 = (float)fVar8;
        fVar8 = (float10)thunk_FUN_004273e3(local_8);
        in_ECX[0x47] = (int)(float)((fVar8 / (float10)local_8) * (float10)*(float *)(iVar1 + 0x25c)
                                   * (float10)(float)in_ECX[0x47]);
      }
    }
    local_14 = in_ECX[0x47];
    *(undefined1 *)((int)in_ECX + 0x159) = 1;
    local_10 = in_ECX[0x48];
    local_c = in_ECX[0x49];
    if (*(float *)(iVar1 + 0x224) != 0.0) {
      FUN_005fdedb(iVar1,0,param_1);
    }
    if (*(float *)(iVar1 + 0x228) != 0.0) {
      FUN_005fdedb(iVar1,1,param_1);
    }
    if (*(float *)(iVar1 + 0x22c) != 0.0) {
      FUN_005fdedb(iVar1,2,param_1);
    }
    cVar3 = thunk_FUN_0046e1a8(in_ECX + 0x47);
    if (cVar3 == '\0') {
      thunk_FUN_0042af41();
      thunk_FUN_0042af41();
      FUN_005fe3d6(iVar1 + 0x218);
      thunk_FUN_0042d6eb();
      thunk_FUN_0042ab8a(local_54,local_94);
      uVar4 = FUN_005de184();
      thunk_FUN_0042ab8a(local_10c,uVar4);
      (**(code **)(*in_ECX + 0x74))(local_54);
    }
    iVar7 = (**(code **)(*in_ECX + 0x3c))();
    iVar1 = *(int *)(iVar7 + 0x28);
    iVar6 = *(int *)(iVar7 + 0x20);
    in_ECX[0x54] = *(int *)(iVar7 + 0x24);
    in_ECX[0x53] = iVar6;
    in_ECX[0x55] = iVar1;
  }
  (**(code **)(*in_ECX + 0xd8))();
  return;
}


