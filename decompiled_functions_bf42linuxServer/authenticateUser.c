// Original: authenticateUser
// Cleaned: authenticateUser
// Address: 0x0810C830


/* dice::matchmaking::HostMatchmaking::authenticateUser(int, int, unsigned int, char*, char*, void
   (*)(int, int, int, char*, void*), void*) */

void __thiscall
dice::matchmaking::HostMatchmaking::authenticateUser
          (HostMatchmaking *this,int param_1,int param_2,uint param_3,char *param_4,char *param_5,
          _func_void_int_int_int_char_ptr_void_ptr *param_6,void *param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  
  puVar2 = *(undefined4 **)(this + 0x10);
  for (puVar1 = (undefined4 *)**(undefined4 **)(this + 0x10); puVar1 != puVar2;
      puVar1 = (undefined4 *)*puVar1) {
    piVar3 = *(int **)(puVar1[2] + 0xc);
    cVar4 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    if (cVar4 != '\0') {
      (**(code **)(*piVar3 + 0x14))(piVar3,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
  return;
}

