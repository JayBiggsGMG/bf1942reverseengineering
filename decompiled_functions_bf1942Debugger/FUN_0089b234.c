/*
 * Program: BF1942_r.exe
 * Function: FUN_0089b234
 * Entry: 0089b234
 * Naming: address-based
 */


int * FUN_0089b234(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int iVar9;
  int *in_ECX;
  undefined4 uVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [4];
  int local_10;
  int *local_c;
  int *local_8;
  
  piVar3 = (int *)(**(code **)(*in_ECX + 0x1c))(param_1);
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0xffffffff;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar3 + 0xdc))();
    puVar1 = (undefined4 *)in_ECX[0x14];
    uVar10 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar10 = *puVar1;
    }
    local_c = piVar4;
    local_8 = (int *)FUN_008993aa(uVar10,puVar1);
    local_8 = (int *)*local_8;
    if (local_8 == (int *)in_ECX[0x14]) {
      cVar2 = (**(code **)(*piVar3 + 0xb8))();
      if (cVar2 != '\0') {
        local_10 = in_ECX[0x11];
        local_8 = in_ECX + 0x10;
        uVar10 = 0;
        if ((undefined4 *)in_ECX[0x11] != (undefined4 *)0x0) {
          uVar10 = *(undefined4 *)in_ECX[0x11];
        }
        piVar7 = (int *)FUN_008993aa(uVar10,local_10);
        if (*piVar7 != local_10) {
          thunk_FUN_0047b5cb(local_14,*piVar7);
          local_8 = piVar4;
          thunk_FUN_0047e54e(in_ECX[0x17],&local_8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_30,"AI\\BotManager.cpp");
          iVar5 = FUN_006018db(0,local_30,0x417,local_4c);
          pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar3 + 0xe4))();
          pcVar11 = " ";
          iVar9 = param_1;
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar5 + 0x40),"Tobester: deactivating ");
          pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar9)
          ;
          pbVar6 = std::operator<<(pbVar6,pcVar11);
          std::operator<<(pbVar6,pbVar8);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          (**(code **)(*piVar3 + 200))(1);
          uVar10 = 0;
          (**(code **)(*piVar3 + 0xb0))(0);
          FUN_0083348a(uVar10);
          *(undefined4 *)(in_ECX[0x1a] + param_1 * 4) = 0xffffffff;
          return local_c;
        }
        uVar10 = 0;
        if ((undefined4 *)local_8[1] != (undefined4 *)0x0) {
          uVar10 = *(undefined4 *)local_8[1];
        }
        piVar3 = (int *)FUN_008993aa(uVar10,local_10);
        if (*piVar3 == local_10) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_4c,
                     "std::find(m_aliveBots.begin(), m_aliveBots.end(), deacId) != m_aliveBots.end()"
                    );
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_30,"AI\\BotManager.cpp");
          FUN_006018db(3,local_30,0x427,local_4c);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_30,"AI\\BotManager.cpp");
        iVar9 = FUN_006018db(0,local_30,0x429,local_4c);
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar9 + 0x40),"Tobester: deactivating ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,param_1);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      }
      piVar4 = (int *)0xffffffff;
    }
    else {
      (**(code **)(*piVar3 + 200))(1);
      uVar10 = 0;
      (**(code **)(*piVar3 + 0xb0))(0);
      FUN_0083348a(uVar10);
      thunk_FUN_0047b5cb(&local_8,local_8);
      local_8 = piVar4;
      thunk_FUN_0047e54e(in_ECX[0x17],&local_8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"AI\\BotManager.cpp");
      iVar5 = FUN_006018db(0,local_4c,0x407,local_30);
      iVar9 = param_1;
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               "Tobester: deactivating ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      *(undefined4 *)(in_ECX[0x1a] + param_1 * 4) = 0xffffffff;
    }
  }
  return piVar4;
}


