// Original: writeMessageType
// Cleaned: writeMessageType
// Address: 0x08432300


/* dice::ref2::io::NetMessageMaker::writeMessageType(dice::ref2::io::IBitStream*, unsigned char) */

bool dice::ref2::io::NetMessageMaker::writeMessageType(IBitStream *param_1,uchar param_2)

{
  int iVar1;
  uchar local_5;
  
  local_5 = param_2;
  iVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1,&local_5,mMessageTypeBits);
  return iVar1 == mMessageTypeBits;
}

