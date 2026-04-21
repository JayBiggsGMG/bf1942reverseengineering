// Original: exists
// Cleaned: exists
// Address: 0x081DE0D0


/* dice::ref2::Hash<std::string, dice::ref2::world::IObjectTemplate const*,
   dice::ref2::StringHashNoCaseHashFunc>::exists(std::string const&, unsigned int) const */

undefined4 __thiscall
dice::ref2::
Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>::
exists(Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>
       *this,string *param_1,uint param_2)

{
  undefined4 *puVar1;
  char *__s2;
  int iVar2;
  
  puVar1 = *(undefined4 **)(*(int *)this + param_2 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(char **)param_1;
    *(undefined1 *)(puVar1[1] + *(int *)(puVar1[1] + -0xc)) = std::string::_Rep::_S_terminal;
    iVar2 = strcasecmp((char *)puVar1[1],__s2);
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}

