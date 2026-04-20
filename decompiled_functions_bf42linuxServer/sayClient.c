// Original: sayClient
// Cleaned: sayClient
// Address: 0x08141060


/* dice::bf::GameServer::sayClient(int, std::string, bool, bool) */

void dice::bf::GameServer::sayClient(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int local_1c [4];
  
  piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1), iVar2 == param_2)) {
    return;
  }
  std::
  _Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::bf::ClientConnection*>,std::_Select1st<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>>
  ::find((uchar *)local_1c);
  iVar2 = 0;
  if (local_1c[0] != *(int *)(param_1 + 0x100)) {
    iVar2 = *(int *)(local_1c[0] + 0x14);
  }
  if ((iVar2 != 0) && (*(char *)(iVar2 + 8) != '\0')) {
    StringManager::addStringMsg
              (*(StringManager **)(iVar2 + 0x2c),param_3,1,param_2,1,1,param_1,param_1);
  }
  return;
}

