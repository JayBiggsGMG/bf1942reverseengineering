/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::HostMatchmaking::authenticateUser
 * Entry: 00266578
 * Naming: semantic
 */


/* dice::matchmaking::HostMatchmaking::authenticateUser(int, int, unsigned int, char*, char*, void
   (*)(int, int, int, char*, void*), void*) */

void __thiscall
dice::matchmaking::HostMatchmaking::authenticateUser
          (HostMatchmaking *this,int param_1,int param_2,uint param_3,char *param_4,char *param_5,
          _func_void_int_int_int_char_ptr_void_ptr *param_6,void *param_7)

{
  HostMatchmaking *pHVar1;
  int *piVar2;
  char cVar3;
  
  pHVar1 = *(HostMatchmaking **)(this + 0x28);
  while( true ) {
    if (pHVar1 == this + 0x24) break;
    piVar2 = *(int **)(*(int *)(pHVar1 + 8) + 0x14);
    cVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2);
    if (cVar3 != '\0') {
      (**(code **)(*piVar2 + 0x14))(piVar2,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    pHVar1 = *(HostMatchmaking **)(pHVar1 + 4);
  }
  return;
}


