/*
 * Program: BF1942_r.exe
 * Function: FUN_004de256
 * Entry: 004de256
 * Naming: address-based
 */


void FUN_004de256(int param_1)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar3;
  int in_ECX;
  float10 fVar4;
  int iVar5;
  undefined1 local_80 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  if (*(int *)(in_ECX + 0x1d8) != 0) {
    FUN_004f0e8f();
    if (*(char *)(param_1 + 0x8c) == '\0') {
      piVar3 = (int *)FUN_004f5ca7();
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"BFMultiPlayer\\GameServer.cpp");
      iVar5 = *(int *)(param_1 + 0x88);
      iVar2 = FUN_006018db(0,local_40,0xdbd,local_24);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Updating ghostMan for fakeconn ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      piVar3 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
    }
    if (piVar3 != (int *)0x0) {
      fVar4 = (float10)thunk_FUN_0047180d();
      thunk_FUN_0042aa27();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x34))();
      cVar1 = (**(code **)(*piVar3 + 0xc))(0,local_80);
      if (cVar1 != '\0') {
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00617943(&DAT_00bfc654,"GetRelevantObjects");
        }
        FUN_004ddfae(param_1,local_80,(float)(fVar4 + (float10)20.0));
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00618534(DAT_00bfc654);
        }
      }
    }
  }
  return;
}


