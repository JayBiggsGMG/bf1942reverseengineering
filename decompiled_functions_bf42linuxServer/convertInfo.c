// Original: convertInfo
// Cleaned: convertInfo
// Address: 0x0845DD70


/* dice::ref2::io::UnixFileSystem::convertInfo(char const*, stat*) */

char * dice::ref2::io::UnixFileSystem::convertInfo(char *param_1,stat *param_2)

{
  int iVar1;
  char *in_stack_0000000c;
  int in_stack_00000010;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)param_1 = &DAT_0871273c;
  strlen(in_stack_0000000c);
  std::string::assign(param_1,(uint)in_stack_0000000c);
  fixPathDelimiters((string *)param_1,'/');
  param_1[4] = (*(uint *)(in_stack_00000010 + 0x10) & 0xf000) == 0x4000;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(in_stack_00000010 + 0x2c);
  iVar1 = *(int *)(in_stack_00000010 + 0x48);
  *(int *)(param_1 + 0xc) = iVar1;
  *(int *)(param_1 + 0x10) = iVar1 >> 0x1f;
  iVar1 = *(int *)(in_stack_00000010 + 0x38);
  *(int *)(param_1 + 0x14) = iVar1;
  *(int *)(param_1 + 0x18) = iVar1 >> 0x1f;
  iVar1 = *(int *)(in_stack_00000010 + 0x40);
  *(int *)(param_1 + 0x1c) = iVar1;
  *(int *)(param_1 + 0x20) = iVar1 >> 0x1f;
  return param_1;
}

