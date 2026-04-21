/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyHost::authenticateUser
 * Entry: 0026a050
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyHost::authenticateUser(int, int, unsigned int, char*, char*,
   void (*)(int, int, int, char*, void*), void*) */

void __thiscall
dice::matchmaking::gamespy::GameSpyHost::authenticateUser
          (GameSpyHost *this,int param_1,int param_2,uint param_3,char *param_4,char *param_5,
          _func_void_int_int_int_char_ptr_void_ptr *param_6,void *param_7)

{
  int iVar1;
  
  iVar1 = _strcmp(*(char **)(this + 4),"lan");
  if (iVar1 == 0) {
    (*param_6)(param_1,param_2,1,"LanGame Accept",param_7);
  }
  else {
    _gcd_authenticate_user(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}


