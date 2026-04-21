// Original: remove
// Cleaned: remove
// Address: 0x08269680


/* dice::ref2::Hash<std::string, dice::ref2::world::IPlayer*,
   dice::ref2::StringHashNoCaseHashFunc>::remove(std::string const&) */

int __thiscall
dice::ref2::Hash<std::string,dice::ref2::world::IPlayer*,dice::ref2::StringHashNoCaseHashFunc>::
remove(Hash<std::string,dice::ref2::world::IPlayer*,dice::ref2::StringHashNoCaseHashFunc> *this,
      char *__filename)

{
  int *piVar1;
  uint uVar2;
  char *__s2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = calcStringHashValueNoCase((string *)__filename);
  uVar2 = *(uint *)(this + 4);
  puVar4 = (undefined4 *)0x0;
  puVar5 = *(undefined4 **)(*(int *)this + (uVar6 % uVar2) * 4);
  while( true ) {
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    *(undefined1 *)(*(int *)__filename + *(int *)(*(int *)__filename + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(char **)__filename;
    *(undefined1 *)(puVar5[1] + *(int *)(puVar5[1] + -0xc)) = std::string::_Rep::_S_terminal;
    iVar7 = strcasecmp((char *)puVar5[1],__s2);
    if (iVar7 == 0) break;
    puVar4 = puVar5;
    puVar5 = (undefined4 *)*puVar5;
  }
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(*(int *)this + (uVar6 % uVar2) * 4) = *puVar5;
  }
  else {
    *puVar4 = *puVar5;
  }
  iVar3 = puVar5[1];
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar7 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar7 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  operator_delete(puVar5);
  return 1;
}

