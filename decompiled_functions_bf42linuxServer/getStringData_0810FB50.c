// Original: getStringData
// Cleaned: getStringData
// Address: 0x0810FB50


/* dice::matchmaking::DataStorage::getStringData(std::string const&, std::string const&) */

string * dice::matchmaking::DataStorage::getStringData(string *param_1,string *param_2)

{
  int iVar1;
  int iVar2;
  int *in_stack_0000000c;
  int *in_stack_00000010;
  char *pcVar3;
  allocator local_2c [28];
  
  iVar1 = *(int *)param_2;
  do {
    if (iVar1 == 0) {
      pcVar3 = "";
LAB_0810fbc1:
      std::string::string(param_1,pcVar3,local_2c);
      return param_1;
    }
    *(undefined1 *)(*in_stack_0000000c + *(int *)(*in_stack_0000000c + -0xc)) =
         std::string::_Rep::_S_terminal;
    iVar2 = strcmp((char *)*in_stack_0000000c,*(char **)(iVar1 + 4));
    if (iVar2 == 0) {
      *(undefined1 *)(*in_stack_00000010 + *(int *)(*in_stack_00000010 + -0xc)) =
           std::string::_Rep::_S_terminal;
      iVar2 = strcmp((char *)*in_stack_00000010,*(char **)(iVar1 + 8));
      if (iVar2 == 0) {
        pcVar3 = *(char **)(iVar1 + 0xc);
        goto LAB_0810fbc1;
      }
    }
    iVar1 = *(int *)(iVar1 + 0x10);
  } while( true );
}

