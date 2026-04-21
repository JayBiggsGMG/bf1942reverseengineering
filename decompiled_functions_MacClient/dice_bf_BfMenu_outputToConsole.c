/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::outputToConsole
 * Entry: 00426070
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::BfMenu::outputToConsole(std::string) */

void __thiscall dice::bf::BfMenu::outputToConsole(undefined8 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uStack0000001c;
  string asStack_d0 [16];
  undefined **local_c0 [8];
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  string local_90 [12];
  undefined **local_84 [33];
  
  local_84[0] = &PTR__ios_00966b48;
  uStack0000001c = param_2;
  std::ostream::ostream((ostream *)local_c0,(streambuf *)&PTR_PTR_00966ab4);
  local_c0[0] = &PTR__ostringstream_00966a6c;
  local_84[0] = &PTR__ostringstream_00966a80;
  local_c0[1] = &PTR__streambuf_00966b08;
  local_c0[2] = (undefined **)0x0;
  local_c0[3] = (undefined **)0x0;
  local_c0[4] = (undefined **)0x0;
  local_c0[5] = (undefined **)0x0;
  local_c0[6] = (undefined **)0x0;
  local_c0[7] = (undefined **)0x0;
  std::locale::locale(alStack_a0);
  local_c0[1] = &PTR__stringbuf_00966ac8;
  local_98 = 0x10;
  local_94 = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    local_84[uVar1 - 3] = (undefined **)0x0;
  }
  std::operator<<(local_c0,uStack0000001c);
  std::ostringstream::str();
  (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,asStack_d0);
  std::string::~string(asStack_d0);
  local_84[0] = &PTR__ostringstream_00966a80;
  local_c0[1] = &PTR__stringbuf_00966ac8;
  std::string::~string(local_90);
  local_c0[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_a0);
  *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
  local_84[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_84);
  return;
}


