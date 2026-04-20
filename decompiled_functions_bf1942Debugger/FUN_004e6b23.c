/*
 * Program: BF1942_r.exe
 * Function: FUN_004e6b23
 * Entry: 004e6b23
 * Naming: address-based
 */


void FUN_004e6b23(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uchar uVar7;
  char *pcVar8;
  char *pcVar9;
  uchar uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"BFMultiPlayer\\GameClient.cpp");
  iVar1 = FUN_006018db(0,local_44,0x983,local_24);
  uVar10 = *(uchar *)(param_1 + 0xd);
  uVar7 = *(uchar *)(param_1 + 0xc);
  pcVar9 = ",";
  iVar3 = *(int *)(param_1 + 0x15);
  pcVar8 = ",";
  pcVar6 = ",";
  iVar4 = *(int *)(param_1 + 0x19);
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "VoteEvent received: ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
  pbVar2 = std::operator<<(pbVar2,pcVar6);
  pbVar2 = std::operator<<(pbVar2,uVar7);
  pbVar2 = std::operator<<(pbVar2,pcVar8);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
  pbVar2 = std::operator<<(pbVar2,pcVar9);
  std::operator<<(pbVar2,uVar10);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (*(int *)(param_1 + 0x19) == 0) {
    if (*(int *)(param_1 + 0x15) == 0) {
      memset(*(void **)(local_8 + 0x138),0,0x100);
    }
    *(undefined1 *)((uint)*(byte *)(param_1 + 0xc) + *(int *)(local_8 + 0x138)) =
         *(undefined1 *)(param_1 + 0xd);
    iVar3 = *(int *)(local_8 + 0x138);
  }
  else {
    if (*(int *)(param_1 + 0x19) == 2) {
      iVar3 = (**(code **)(*DAT_00c285dc + 0x20))();
      iVar4 = (**(code **)(*DAT_00c285dc + 0x18))(*(undefined1 *)(param_1 + 0xc));
      if (((iVar3 != 0) && (iVar4 != 0)) && (*(int *)(iVar3 + 0xac) != *(int *)(iVar4 + 0xac))) {
        return;
      }
    }
    iVar3 = 0;
  }
  uVar5 = FUN_0051dc93(param_1);
  FUN_00780178(uVar5,iVar3);
  return;
}


