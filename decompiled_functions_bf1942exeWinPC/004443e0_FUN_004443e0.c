// Function: FUN_004443e0
// Address: 004443e0


void __fastcall FUN_004443e0(int param_1)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  char *pcVar8;
  int iVar9;
  char cVar10;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [4];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  iVar9 = *(int *)(param_1 + 0x730);
  iVar6 = *(int *)(param_1 + 0x72c);
  iVar3 = *(int *)(param_1 + 0x708);
  cVar10 = '\n';
  pcVar8 = "ASE query port: ";
  cVar7 = '\n';
  pcVar5 = "GameSpy query port: ";
  cVar4 = '\n';
  pbVar1 = std::operator<<(local_80,"BF1942 port: ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar3);
  pbVar1 = std::operator<<(pbVar1,cVar4);
  pbVar1 = std::operator<<(pbVar1,pcVar5);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar6);
  pbVar1 = std::operator<<(pbVar1,cVar7);
  pbVar1 = std::operator<<(pbVar1,pcVar8);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar9);
  std::operator<<(pbVar1,cVar10);
  iVar9 = *DAT_009a9420;
  uVar2 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_88);
  (**(code **)(iVar9 + 0xc))(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff58);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_8c);
  return;
}


