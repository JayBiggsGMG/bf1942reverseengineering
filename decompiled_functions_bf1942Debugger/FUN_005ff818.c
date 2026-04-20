/*
 * Program: BF1942_r.exe
 * Function: FUN_005ff818
 * Entry: 005ff818
 * Naming: address-based
 */


void FUN_005ff818(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  char cVar4;
  float10 fVar5;
  double dVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined8 local_10;
  float local_8;
  
  if (*(int *)(in_ECX + 0x110) != 0) {
    cVar4 = '\x01';
    iVar2 = FUN_0057b6bd();
    cVar1 = (**(code **)(**(int **)(iVar2 + 0x60) + 0xbc))();
    if (cVar1 == '\0') {
      iVar2 = FUN_0057b6bd();
      if (*(int *)(iVar2 + 0x68) != 0) {
        cVar4 = *(char *)(*(int *)(iVar2 + 0x68) + 0xc);
      }
    }
    if (((*(char *)(in_ECX + 0x15c) == '\0') && (DAT_00c4cf18 == '\0')) || (cVar4 == '\0')) {
      (**(code **)(**(int **)(in_ECX + 0x110) + 0x14))();
    }
    else if (*(int *)(in_ECX + 0x60) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\WorldObjTemplVehicle\\Engine.cpp");
      iVar2 = FUN_006018db(4,local_2c,0x13d,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "No physicsNodeComp!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    else {
      dVar6 = fabs((double)*(float *)(*(int *)(in_ECX + 0x60) + 0xa0));
      local_8 = (float)dVar6;
      if (0.0 <= *(float *)(in_ECX + 0x94) * 0.0 +
                 *(float *)(in_ECX + 0x98) * -1.0 + *(float *)(in_ECX + 0x9c) * 0.0) {
        local_10 = 1.5707963705062866;
        fVar5 = (float10)thunk_FUN_0049a0a8();
        fVar5 = (float10)local_10 - fVar5;
      }
      else {
        fVar5 = (float10)0;
      }
      local_10._4_4_ = (float)(fVar5 / (float10)3.1415927 + fVar5 / (float10)3.1415927);
      (**(code **)(**(int **)(in_ECX + 0x110) + 0x10))();
      (**(code **)(**(int **)(in_ECX + 0x110) + 0x18))(0,local_8);
      (**(code **)(**(int **)(in_ECX + 0x110) + 0x18))(1,local_10._4_4_);
      iVar2 = **(int **)(in_ECX + 0x110);
      uVar3 = FUN_005aca27();
      (**(code **)(iVar2 + 0x24))(uVar3);
    }
  }
  return;
}


