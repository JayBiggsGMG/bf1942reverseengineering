// Original: resolve
// Cleaned: resolve
// Address: 0x081118A0


undefined4 resolve(char *param_1)

{
  hostent *phVar1;
  undefined4 uVar2;
  
  phVar1 = gethostbyname(param_1);
  uVar2 = 0xffffffff;
  if (phVar1 != (hostent *)0x0) {
    uVar2 = *(undefined4 *)*phVar1->h_addr_list;
  }
  return uVar2;
}

