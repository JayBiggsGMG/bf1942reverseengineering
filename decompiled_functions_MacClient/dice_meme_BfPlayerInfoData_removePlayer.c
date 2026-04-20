/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoData::removePlayer
 * Entry: 00600bc0
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoData::removePlayer(std::string const&) */

void __thiscall dice::meme::BfPlayerInfoData::removePlayer(BfPlayerInfoData *this,string *param_1)

{
  string *this_00;
  char cVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  string *local_18 [6];
  
  this_00 = *(string **)(this + 8);
  while( true ) {
    if (this_00 == (string *)0x0) {
      return;
    }
    cVar1 = std::operator==(this_00,param_1);
    if (cVar1 != '\0') break;
    this_00 = *(string **)(this_00 + 0x34);
  }
  if (*(string **)(this + 8) == this_00) {
    if (*(string **)(this + 0xc) == this_00) {
      *(undefined4 *)(this + 8) = 0;
      *(undefined4 *)(this + 0xc) = 0;
    }
    else {
      *(undefined4 *)(this + 8) = *(undefined4 *)(this_00 + 0x34);
      if (*(int *)(this_00 + 0x34) != 0) {
        *(undefined4 *)(*(int *)(this_00 + 0x34) + 0x38) = 0;
      }
    }
  }
  else if (*(string **)(this + 0xc) == this_00) {
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(this_00 + 0x38);
    if (*(int *)(this_00 + 0x38) != 0) {
      *(undefined4 *)(*(int *)(this_00 + 0x38) + 0x34) = 0;
    }
  }
  else {
    if (*(int *)(this_00 + 0x38) != 0) {
      *(undefined4 *)(*(int *)(this_00 + 0x38) + 0x34) = *(undefined4 *)(this_00 + 0x34);
    }
    if (*(int *)(this_00 + 0x34) != 0) {
      *(undefined4 *)(*(int *)(this_00 + 0x34) + 0x38) = *(undefined4 *)(this_00 + 0x38);
    }
  }
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + -1;
  if (this_00 == (string *)0x0) {
    return;
  }
  local_18[0] = this_00 + 0x40;
  local_1c = *(undefined4 *)(this_00 + 0x44);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_20,this_00 + 0x3c,&local_1c,local_18);
  std::string::~string(this_00);
  operator_delete(this_00);
  return;
}


