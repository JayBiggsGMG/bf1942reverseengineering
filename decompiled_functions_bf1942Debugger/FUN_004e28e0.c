/*
 * Program: BF1942_r.exe
 * Function: FUN_004e28e0
 * Entry: 004e28e0
 * Naming: address-based
 */


int * FUN_004e28e0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5,
                  char param_6)

{
  float fVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  undefined4 *puVar8;
  int *piVar9;
  int in_ECX;
  undefined4 uStack_208;
  char *pcVar10;
  ushort uVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(int *)(in_ECX + 0x14) < *(int *)(in_ECX + 0x1c)) {
    local_8 = in_ECX;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              (param_1,(uint)local_68,0);
    piVar2 = (int *)(**(code **)(*DAT_00c285dc + 0x48))();
    if (piVar2 == (int *)0x0) {
      iVar4 = *DAT_00c285dc;
      FUN_00601cbf();
      uStack_208 = 0x4e295f;
      std::operator+(local_d8,local_68);
      piVar2 = (int *)(**(code **)(iVar4 + 0x48))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
      while (piVar2 == (int *)0x0) {
        iVar4 = *DAT_00c285dc;
        uStack_208 = 0x4e29a4;
        uStack_208 = FUN_00601cbf();
        std::operator+(local_110,local_68);
        piVar2 = (int *)(**(code **)(iVar4 + 0x48))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
      }
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar2 + 0x18))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_68,pbVar3);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"MultiPlayerFreeCamera");
    iVar4 = (**(code **)(*DAT_00c285d8 + 0x2c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    if (iVar4 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFMultiPlayer\\GameServer.cpp");
      iVar4 = FUN_006018db();
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      piVar2 = (int *)0x0;
    }
    else {
      if (*(char *)(in_ECX + 0x299) == '\x01') {
        fVar1 = *(float *)(in_ECX + 0x2a8);
        if (*(float *)(in_ECX + 0x2a0) < fVar1 == (*(float *)(in_ECX + 0x2a0) == fVar1)) {
          fVar1 = *(float *)(in_ECX + 0x2a0);
        }
        else {
          fVar1 = *(float *)(in_ECX + 0x2ac) + *(float *)(in_ECX + 0x2a8);
        }
      }
      else {
        fVar1 = *(float *)(in_ECX + 0x29c);
      }
      if (fVar1 <= 127.0) {
        if (fVar1 < 0.0) {
          fVar1 = 0.0;
        }
      }
      else {
        fVar1 = 127.0;
      }
      piVar2[0x30] = (int)fVar1;
      if ((param_2 == 0) || (*(char *)(in_ECX + 0x380) == '\x01')) {
        (**(code **)(*DAT_00c285dc + 0x60))();
      }
      thunk_FUN_004211fa();
      (**(code **)(*DAT_00c54380 + 0xc))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"BFMultiPlayer\\GameServer.cpp");
      uVar11 = *(ushort *)(piVar2 + 3);
      iVar5 = FUN_006018db();
      pcVar10 = " to networkmanager ";
      iVar6 = (**(code **)(*piVar2 + 0x44))();
      uStack_208 = 0x4e2bb4;
      pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               "Adding player ");
      pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,iVar6);
      pbVar7 = std::operator<<(pbVar7,pcVar10);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,uVar11);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      local_28 = param_4[2];
      local_2c = param_4[1];
      local_30 = *param_4;
      if (param_6 == '\0') {
        puVar8 = (undefined4 *)thunk_FUN_00470983();
        local_30 = *puVar8;
        local_2c = puVar8[1];
        local_28 = puVar8[2];
      }
      uStack_208 = local_28;
      piVar9 = (int *)FUN_004e1fb5(iVar4,local_30,local_2c);
      if (piVar9 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"BFMultiPlayer\\GameServer.cpp");
        iVar4 = FUN_006018db();
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_84,local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                (local_84,"_Camera");
      (**(code **)(*piVar9 + 0x30))();
      thunk_FUN_004212cd();
      thunk_FUN_004212dd();
      (**(code **)(*piVar2 + 0x3c))();
      piVar2[0x31] = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_208,"USSoldier");
      thunk_FUN_00427496();
      *(undefined1 *)((int)piVar2 + 0xa9) = 0;
      if (param_6 == '\0') {
        *(int *)(local_8 + 0x14) = *(int *)(local_8 + 0x14) + 1;
      }
      *(int *)(local_8 + 0x18) = *(int *)(local_8 + 0x18) + 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  }
  else {
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


