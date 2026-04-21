/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::showPorts
 * Entry: 005e402c
 * Naming: semantic
 */


/* dice::bf::Setup::showPorts() const */

void __thiscall dice::bf::Setup::showPorts(Setup *this)

{
  undefined *puVar1;
  ostream *poVar2;
  string asStack_c0 [16];
  undefined **local_b0 [2];
  undefined **local_a8;
  undefined **local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  locale alStack_88 [8];
  undefined1 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined **local_6c [27];
  
  local_6c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_b0,(streambuf *)&PTR_PTR_0096832c);
  local_a0 = 0;
  local_b0[0] = &PTR__stringstream_00968290;
  local_6c[0] = &PTR__stringstream_009682b8;
  local_a8 = &PTR__stringstream_009682a4;
  local_a4 = &PTR__streambuf_00966b08;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  std::locale::locale(alStack_88);
  local_7c = 0;
  local_a4 = &PTR__stringbuf_00966ac8;
  local_80 = 0x18;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  poVar2 = std::operator<<((ostream *)&local_a8,"BF1942 port: ");
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(this + 0x47c));
  poVar2 = std::operator<<(poVar2,'\n');
  poVar2 = std::operator<<(poVar2,"GameSpy query port: ");
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(this + 0x4a0));
  std::operator<<(poVar2,'\n');
  std::stringstream::str();
  (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,asStack_c0);
  std::string::~string(asStack_c0);
  local_b0[0] = &PTR__stringstream_00968290;
  local_6c[0] = &PTR__stringstream_009682b8;
  local_a8 = &PTR__stringstream_009682a4;
  local_a4 = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_78);
  local_a4 = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_88);
  local_a8 = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_b0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar1 = PTR_PTR_00968334;
  local_b0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((ostream *)&local_a8 + *(int *)((int)local_a8 + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_b0 + *(int *)((int)local_b0[0] + -0xc)) = puVar1;
  local_6c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_6c);
  return;
}


