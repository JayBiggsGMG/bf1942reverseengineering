// Original: constructMessage
// Cleaned: constructMessage
// Address: 0x08432280


/* dice::ref2::io::NetMessageMaker::constructMessage(dice::ref2::io::IBitStream*) */

undefined4 dice::ref2::io::NetMessageMaker::constructMessage(IBitStream *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_17d [337];
  int local_2c [4];
  int local_1c;
  
  local_17d[0] = 0;
  iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1,local_17d,mMessageTypeBits);
  if (iVar2 == mMessageTypeBits) {
    std::
    _Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>,std::_Select1st<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>>
    ::find((uchar *)local_2c);
    iVar2 = local_2c[0];
    uVar3 = 0;
    local_1c = local_2c[0];
    local_2c[0] = mRegistry;
    if (iVar2 != mRegistry) {
      piVar1 = *(int **)(iVar2 + 0x14);
      uVar3 = (**(code **)(*piVar1 + 4))(piVar1,param_1,0,0);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

