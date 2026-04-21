// Original: execute
// Cleaned: execute
// Address: 0x083544F0


/* dice::ref2::console::Object::execute(std::string*, int, void*) const */

string * dice::ref2::console::Object::execute(string *param_1,int param_2,void *param_3)

{
  int *piVar1;
  int iVar2;
  int in_stack_00000010;
  char *pcVar3;
  allocator local_13c [16];
  undefined1 *local_12c [4];
  undefined1 local_11c [268];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_12c[0] = &DAT_0871273c;
  iVar2 = (**(code **)(*(int *)param_2 + 0x14))(param_2);
  if (iVar2 < in_stack_00000010) {
    pcVar3 = "ERROR, To many args";
  }
  else {
    iVar2 = (**(code **)(*(int *)param_2 + 0x18))(param_2);
    if (iVar2 <= in_stack_00000010) {
      (**(code **)(*(int *)param_2 + 0xc))(param_2,param_3);
      (**(code **)(*(int *)param_2 + 8))(param_2,local_11c);
      std::string::string(param_1,(string *)local_12c);
      goto LAB_0835453c;
    }
    pcVar3 = "ERROR, To few args";
  }
  std::string::string(param_1,pcVar3,local_13c);
LAB_0835453c:
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  return param_1;
}

