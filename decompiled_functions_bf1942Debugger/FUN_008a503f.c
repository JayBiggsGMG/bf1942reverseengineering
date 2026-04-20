/*
 * Program: BF1942_r.exe
 * Function: FUN_008a503f
 * Entry: 008a503f
 * Naming: address-based
 */


undefined4
FUN_008a503f(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,char *param_8,undefined4 param_9)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar2 = FUN_0080416c();
  if ((cVar2 != '\0') && (cVar2 = FUN_0080416c(), cVar2 != '\0')) {
    cVar2 = (**(code **)(*in_ECX + 0x10))(param_2);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"isVehicleUsed(vehicleId)");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"AI\\AIPathfinding.cpp");
      iVar1 = in_ECX[0xb];
      iVar3 = FUN_006018db(3,local_38,0x732,local_54);
      pcVar8 = "> is not used";
      pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (iVar1 + param_2 * 4);
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Vehicle <");
      pbVar4 = std::operator<<(pbVar4,pbVar7);
      std::operator<<(pbVar4,pcVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
    uVar5 = FUN_0089fe4a();
    uVar6 = FUN_0089fd68();
    cVar2 = (**(code **)(*in_ECX + 0x8c))(param_2,param_3);
    if ((cVar2 != '\0') && (cVar2 = (**(code **)(*in_ECX + 0x8c))(param_2,param_4), cVar2 != '\0'))
    {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      FUN_008d1ecc(uVar6,param_3,param_4,param_5,&local_1c,&local_10);
      FUN_008a3f7d(param_1);
      cVar2 = FUN_008e06aa(uVar5,param_9,param_8,param_6);
      if (cVar2 != '\0') {
        if (*param_8 == '\0') {
          FUN_008e0e88(param_7);
        }
        return 1;
      }
    }
  }
  return 0;
}


