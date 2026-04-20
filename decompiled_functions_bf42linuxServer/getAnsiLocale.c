// Original: getAnsiLocale
// Cleaned: getAnsiLocale
// Address: 0x083627B0


/* dice::ref2::Locale::getAnsiLocale(std::string const&) */

string * dice::ref2::Locale::getAnsiLocale(string *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int in_stack_00000008;
  string *in_stack_0000000c;
  int *local_3c [4];
  int *local_2c;
  
  local_2c = (int *)**(int **)(in_stack_00000008 + 4);
  local_3c[0] = *(int **)(in_stack_00000008 + 4);
  if (local_2c != local_3c[0]) {
    do {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_3c[0] = (int *)&DAT_0871273c;
      cVar3 = (**(code **)(*(int *)local_2c[2] + 0x14))((int *)local_2c[2]);
      if (cVar3 != '\0') {
        std::string::string(param_1,(string *)local_3c);
        LOCK();
        piVar1 = (int *)((int)local_3c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (0 < iVar2) {
          return param_1;
        }
        std::string::_Rep::_M_destroy((allocator *)((int)local_3c[0] + -0xc));
        return param_1;
      }
      LOCK();
      piVar1 = (int *)((int)local_3c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_3c[0] + -0xc));
      }
      local_2c = (int *)*local_2c;
      local_3c[0] = *(int **)(in_stack_00000008 + 4);
    } while (local_2c != local_3c[0]);
  }
  std::string::string(param_1,in_stack_0000000c);
  return param_1;
}

