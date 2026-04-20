/*
 * Program: BF1942_r.exe
 * Function: FUN_004df62c
 * Entry: 004df62c
 * Naming: address-based
 */


undefined4 FUN_004df62c(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int *piVar8;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined1 local_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    if (*(int *)(DAT_00c1c248 + 0xa1c) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"destroyPlayer");
      thunk_FUN_00425b6f(local_20,piVar1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      thunk_FUN_00424cfc();
    }
    iVar5 = in_ECX[0xcd];
    iVar3 = (**(code **)(*piVar1 + 0x44))();
    if (iVar5 == iVar3) {
      FUN_0051e318();
    }
    iVar5 = in_ECX[0xef];
    iVar3 = (**(code **)(*piVar1 + 0x44))();
    if (iVar5 == iVar3) {
      FUN_0051e318();
    }
    iVar5 = in_ECX[0x100];
    iVar3 = (**(code **)(*piVar1 + 0x44))();
    if (iVar5 == iVar3) {
      FUN_0051e318();
    }
    if ((((char)in_ECX[0x131] != '\0') && ((float)in_ECX[0x12d] != 0.0)) &&
       ((float)in_ECX[0x12d] <= (float)piVar1[0x75])) {
      uVar4 = (**(code **)(*piVar1 + 0x44))();
      iVar5 = FUN_004dd55a(uVar4);
      if (iVar5 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        cVar2 = (**(code **)(*(int *)in_ECX[0x25] + 0x90))(*(undefined4 *)(iVar5 + 0x88),local_20);
        if (cVar2 != '\0') {
          (**(code **)(*in_ECX + 0x248))(local_20);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
    }
    if (DAT_00c1de90 != 0) {
      iVar5 = (**(code **)(*DAT_00c285dc + 0x20))();
      if (iVar5 != 0) {
        uVar4 = (**(code **)(*piVar1 + 0x44))();
        FUN_0077d7cf(uVar4);
      }
    }
    if (*(char *)((int)piVar1 + 0xa9) == '\0') {
      in_ECX[-0x4c] = in_ECX[-0x4c] + -1;
    }
    in_ECX[-0x4b] = in_ECX[-0x4b] + -1;
    param_1 = *(int **)in_ECX[3];
    if (param_1 != (int *)in_ECX[3]) {
      do {
        if (*(char *)(*(int *)((int)param_1 + 0x10) + 8) != '\0') {
          uVar4 = (**(code **)(*piVar1 + 0x44))();
          FUN_0051a36e(uVar4);
        }
        FUN_004daf0a();
      } while (param_1 != (int *)in_ECX[3]);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\GameServer.cpp");
    iVar5 = FUN_006018db(0,local_20,0x787,local_40);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x18))();
    pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "destroy player: ");
    std::operator<<(pbVar7,pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    (**(code **)(*DAT_00c54380 + 0x20))((short)piVar1[3]);
    if (DAT_00d34980 != 0) {
      FUN_007f6519(piVar1);
    }
    (**(code **)(*DAT_00c285dc + 0x10))(piVar1);
    param_1 = (int *)(**(code **)(*piVar1 + 0x44))();
    piVar8 = (int *)thunk_FUN_0042b84c(local_24,&param_1);
    if (*piVar8 != in_ECX[-0x45]) {
      thunk_FUN_0042a5bc(&param_1,*piVar8);
    }
    (**(code **)(*piVar1 + 0x10))(1);
    uVar4 = 1;
  }
  return uVar4;
}


