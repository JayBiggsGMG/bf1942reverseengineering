/*
 * Program: Battlefield 1942
 * Function: ___throw
 * Entry: 007a1b5c
 * Naming: semantic
 */


void ___throw(char *param_1,void *param_2,void *param_3)

{
  int iVar1;
  size_t local_20;
  int local_1c [7];
  
  if (DAT_00aaa931 == '\0') {
    local_1c[1] = 6;
    local_1c[2] = 0xd;
    local_20 = 4;
    iVar1 = _sysctl(local_1c + 1,2,local_1c,&local_20,(void *)0x0,0);
    if ((iVar1 == 0) && (local_1c[0] != 0)) {
      DAT_00aaa930 = '\x01';
    }
  }
  if (DAT_00aaa930 == '\0') {
    __throw_normal(param_1,param_2,param_3);
  }
  else {
    __throw_vec(param_1,param_2,param_3);
  }
  return;
}


