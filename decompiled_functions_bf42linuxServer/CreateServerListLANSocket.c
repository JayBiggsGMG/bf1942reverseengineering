// Original: CreateServerListLANSocket
// Cleaned: CreateServerListLANSocket
// Address: 0x081171C0


bool CreateServerListLANSocket(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_8;
  
  local_8 = 1;
  iVar1 = socket(2,2,0x11);
  *(int *)(param_1 + 0x88) = iVar1;
  bVar2 = true;
  if (iVar1 != -1) {
    iVar1 = setsockopt(iVar1,1,6,&local_8,4);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}

