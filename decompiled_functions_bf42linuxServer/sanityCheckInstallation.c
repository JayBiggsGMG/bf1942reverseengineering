// Original: sanityCheckInstallation
// Cleaned: sanityCheckInstallation
// Address: 0x08057630


/* (anonymous namespace)::sanityCheckInstallation(std::string const&) */

void (anonymous_namespace)::sanityCheckInstallation(string *param_1)

{
  assertFile("bf1942_lnxded",2);
  assertFile("mods",1);
  assertFile(&DAT_08664741,1);
  assertFile("mods/bf1942/settings",1);
  assertFile("mods/bf1942/settings/serversettings.con",0);
  assertFile("mods/bf1942/settings/maplist.con",0);
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  assertFile(*(undefined4 *)param_1,1);
  return;
}

