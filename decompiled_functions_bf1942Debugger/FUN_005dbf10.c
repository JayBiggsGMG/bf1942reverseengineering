/*
 * Program: BF1942_r.exe
 * Function: FUN_005dbf10
 * Entry: 005dbf10
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_005dbf10(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 *local_10;
  int local_c;
  
  if ((_DAT_00c4cafc & 1) == 0) {
    _DAT_00c4cafc = _DAT_00c4cafc | 1;
    DAT_00c4caf0 = 0;
    DAT_00c4caf4 = 0;
    DAT_00c4caf8 = 0;
  }
  if ((_DAT_00c4cafc & 2) == 0) {
    _DAT_00c4cafc = _DAT_00c4cafc | 2;
    DAT_00c4cae4 = 0;
    DAT_00c4cae8 = 0;
    DAT_00c4caec = 0;
  }
  piVar2 = (int *)FUN_0057b8d7();
  puVar5 = (undefined4 *)0x0;
  if (piVar2 != (int *)0x0) {
    thunk_FUN_0049c0f6("checkAddPortalCollision",&DAT_00bfdb5c);
    local_10 = (undefined4 *)(**(code **)(*piVar2 + 8))(0x8048a8fd);
    if (local_10 == (undefined4 *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"portalCollider");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\WorldObjTemplPortal\\PortalManager.cpp");
      iVar3 = FUN_006018db(3,local_2c,0xae,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Portal collider interface missing on portal mesh");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    local_c = (**(code **)(*param_2 + 0x24))(0x7b0fc3fd,0x7b0fc3fd);
    if (local_c == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"sector");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"Engine\\WorldObjTemplPortal\\PortalManager.cpp");
      iVar3 = FUN_006018db(3,local_48,0xb1,local_2c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Internal error, sector not available in portal collision test.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    uVar4 = param_5;
    param_5 = (undefined4 *)*local_10;
    uVar4 = (**(code **)(*param_2 + 0x3c))(param_3,param_4,uVar4);
    cVar1 = (*(code *)param_5[3])(&DAT_00c4cadc,&DAT_00c4caf0,&DAT_00c4cae4,&DAT_00c4cae0,uVar4);
    if (cVar1 == '\0') {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      iVar3 = thunk_FUN_00494e6c(0x28);
      if (iVar3 == 0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)FUN_005db15e();
      }
      *puVar5 = DAT_00c4cadc;
      puVar5[1] = DAT_00c4caf0;
      puVar5[2] = DAT_00c4caf4;
      puVar5[3] = DAT_00c4caf8;
      puVar5[4] = DAT_00c4cae4;
      puVar5[5] = DAT_00c4cae8;
      puVar5[6] = DAT_00c4caec;
      puVar5[9] = DAT_00c4cae0;
      puVar5[7] = param_2;
      puVar5[8] = local_c;
      param_5 = puVar5;
      FUN_005db521(*(undefined4 *)(param_1 + 4),&param_5);
    }
    thunk_FUN_0049c128();
  }
  return puVar5;
}


