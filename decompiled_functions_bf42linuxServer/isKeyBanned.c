// Original: isKeyBanned
// Cleaned: isKeyBanned
// Address: 0x081506E0


/* dice::bf::GameServer::isKeyBanned(std::string const&) const */

undefined1 dice::bf::GameServer::isKeyBanned(string *param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x18c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = ref2::io::NetServer::isKeyBanned(*(string **)(param_1 + 0x18c));
  }
  return uVar1;
}

