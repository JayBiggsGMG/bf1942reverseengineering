// Original: authenticateUser
// Cleaned: authenticateUser
// Address: 0x081126A0


/* dice::matchmaking::gamespy::GameSpyHost::authenticateUser(int, int, unsigned int, char*, char*,
   void (*)(int, int, int, char*, void*), void*) */

void dice::matchmaking::gamespy::GameSpyHost::authenticateUser
               (int param_1,int param_2,uint param_3,char *param_4,char *param_5,
               _func_void_int_int_int_char_ptr_void_ptr *param_6,void *param_7)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 4;
  bVar4 = &stack0x00000000 == (undefined1 *)0x2c;
  pcVar2 = *(char **)(param_1 + 4);
  pcVar3 = "lan";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    (*param_7)(param_2,param_3,1,"LanGame Accept");
    return;
  }
  gcd_authenticate_user();
  return;
}

