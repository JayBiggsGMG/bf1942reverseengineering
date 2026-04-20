/*
 * Program: Battlefield 1942
 * Function: ASL::RegisterFilenameExtension
 * Entry: 00006724
 * Naming: semantic
 */


/* ASL::RegisterFilenameExtension(char const*, unsigned long, unsigned long) */

void ASL::RegisterFilenameExtension(char *param_1,ulong param_2,ulong param_3)

{
  undefined *puVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_50 [4];
  undefined *local_4c;
  undefined1 auStack_48 [4];
  undefined *local_44;
  string asStack_40 [12];
  ulong local_34;
  ulong local_30;
  
  puVar1 = DAT_0097cee8;
  while( true ) {
    if (puVar1 == &DAT_0097cee4) {
      std::string::string(asStack_40,param_1);
      local_44 = &DAT_0097cee4;
      local_34 = param_2;
      local_30 = param_3;
      std::__list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>>::insert
                (auStack_48,&DAT_0097cee0,&local_44,asStack_40);
      std::string::~string(asStack_40);
      return;
    }
    if (((ulonglong)(byte)puVar1[8] << 0x20) >> 0x27 == 0) {
      pcVar2 = puVar1 + 9;
    }
    else {
      pcVar2 = *(char **)(puVar1 + 0x10);
    }
    iVar3 = _strcasecmp(pcVar2,param_1);
    if (iVar3 == 0) break;
    puVar1 = *(undefined **)(puVar1 + 4);
  }
  if ((param_2 == 0) && (param_3 == 0)) {
    local_4c = puVar1;
    std::__list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>>::erase
              (auStack_50,&DAT_0097cee0,&local_4c);
    return;
  }
  *(ulong *)(puVar1 + 0x14) = param_2;
  *(ulong *)(puVar1 + 0x18) = param_3;
  return;
}


