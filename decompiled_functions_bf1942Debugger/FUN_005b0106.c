/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0106
 * Entry: 005b0106
 * Naming: address-based
 */


void FUN_005b0106(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *piVar5;
  undefined4 *in_ECX;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  piVar5 = param_1;
  FUN_00583248(param_1);
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  *in_ECX = &PTR_LAB_00b56ed0;
  in_ECX[0x1b] = &PTR_LAB_00b56ec0;
  DAT_00c4c494 = DAT_00c4c494 + 1;
  fVar6 = (float10)FUN_0056894c(&DAT_00bfe358);
  in_ECX[0x42] = (float)fVar6;
  fVar6 = (float10)FUN_0056894c(&DAT_00bfe358);
  in_ECX[0x43] = (float)fVar6;
  fVar6 = (float10)FUN_0056894c(&DAT_00bfe358);
  in_ECX[0x44] = (float)fVar6;
  fVar6 = (float10)FUN_0056894c(&DAT_00bfe358);
  in_ECX[0x45] = (float)fVar6;
  FUN_0050050a(0x1008,0);
  iVar1 = (**(code **)(*DAT_00c4cfb0 + 0x10))(0x50);
  if (iVar1 == 0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)FUN_005f9080();
  }
  (**(code **)(*param_1 + 0xc))();
  FUN_005018ff(0xc422,param_1);
  (**(code **)(*param_1 + 0x94))(in_ECX[0x45]);
  if (DAT_00c285c8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\WorldObjTemplFx\\Particle.cpp");
    iVar1 = FUN_006018db(4,local_24,0x3e,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "No physicsNodeManager allocated.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  else {
    (**(code **)(*DAT_00c285c8 + 0xc))(param_1);
  }
  FUN_0050050a(0,0x200);
  uVar2 = (**(code **)(*DAT_00c549c4 + 0x150))();
  in_ECX[0x46] = uVar2;
  if (piVar5[0x1e] == 0) {
    if (piVar5[0x1c] == 0) {
      return;
    }
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (piVar5 + 0x17);
    iVar1 = (**(code **)(*DAT_00c54450 + 0x14))(pbVar7);
    piVar5[0x1e] = iVar1;
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\WorldObjTemplFx\\Particle.cpp");
      local_8 = FUN_006018db(2,local_40,0x52,local_24);
      pcVar9 = "\"";
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar5 + 0x14))();
      pcVar8 = "\" when creating object of template \"";
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_8 + 0x40),"Couldn\'t create geometry \"");
      pbVar4 = std::operator<<(pbVar4,pbVar7);
      pbVar4 = std::operator<<(pbVar4,pcVar8);
      pbVar4 = std::operator<<(pbVar4,pbVar3);
      std::operator<<(pbVar4,pcVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      return;
    }
  }
  piVar5 = (int *)(**(code **)(*(int *)piVar5[0x1e] + 0x18))();
  if (piVar5 != (int *)0x0) {
    FUN_005018ff(0x492fe0fe,piVar5);
    (**(code **)(*piVar5 + 4))();
  }
  return;
}


