// Original: MD5Digest
// Cleaned: MD5Digest
// Address: 0x08113C60


void MD5Digest(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_7c [16];
  undefined1 local_6c [100];
  
  MD5Init(local_6c);
  MD5Update(local_6c,param_1,param_2);
  MD5Final(local_7c,local_6c);
  MD5Print(local_7c,param_3);
  return;
}

