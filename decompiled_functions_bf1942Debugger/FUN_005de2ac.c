/*
 * Program: BF1942_r.exe
 * Function: FUN_005de2ac
 * Entry: 005de2ac
 * Naming: address-based
 */


void FUN_005de2ac(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int *in_ECX;
  float10 fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar4 = in_ECX[0x13];
  (**(code **)(*in_ECX + 0x78))();
  while( true ) {
    piVar2 = (int *)thunk_FUN_0042029c();
    if (piVar2 == (int *)0x0) break;
    (**(code **)(*piVar2 + 0x98))(param_1,param_2);
  }
  if ((*(char *)(iVar4 + 0x1fc) == '\x01') && (param_1 == 0x15)) {
    piVar2 = (int *)FUN_004d4ccf();
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x94))();
      if (cVar1 != '\0') {
        (**(code **)(*in_ECX + 0x28))(0x1000,0);
        if ((int *)in_ECX[0x14] != (int *)0x0) {
          (**(code **)(*(int *)in_ECX[0x14] + 0x80))();
          piVar2 = (int *)FUN_0057b6bd();
          fVar5 = (float10)(**(code **)(*piVar2 + 0x44))();
          local_14 = (float)(fVar5 + fVar5);
          pfVar3 = (float *)(**(code **)(*in_ECX + 0x34))();
          local_8 = pfVar3[2];
          local_10 = *pfVar3;
          local_c = pfVar3[1] + local_14;
          piVar2 = (int *)FUN_0057b6bd();
          pfVar3 = (float *)(**(code **)(*piVar2 + 0x34))();
          local_10 = local_10 - *pfVar3;
          local_c = local_c - pfVar3[1];
          local_8 = local_8 - pfVar3[2];
          thunk_FUN_0042be2c();
          piVar2 = (int *)in_ECX[0x18];
          local_10 = local_10 * 10.0;
          local_c = local_c * 10.0;
          local_8 = local_8 * 10.0;
          if (piVar2 == (int *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_58,"Engine\\WorldObjTemplBase\\Bundle.cpp");
            iVar4 = FUN_006018db(4,local_58,0x8d,local_3c);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                            "No physicsNodeComp!");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          }
          else {
            (**(code **)(*piVar2 + 0xe0))();
          }
          (**(code **)(*piVar2 + 0x40))(&local_10);
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          (**(code **)(*piVar2 + 0x44))(&local_20);
        }
      }
    }
  }
  FUN_005acb84(param_1,param_2);
  return;
}


