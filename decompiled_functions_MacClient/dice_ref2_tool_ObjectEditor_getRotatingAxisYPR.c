/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::getRotatingAxisYPR
 * Entry: 001ef2b8
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::getRotatingAxisYPR() */

void dice::ref2::tool::ObjectEditor::getRotatingAxisYPR(void)

{
  ostream *poVar1;
  int in_r4;
  undefined **local_b0 [8];
  locale alStack_90 [8];
  undefined1 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined **local_74 [29];
  
  local_74[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_b0,(streambuf *)&PTR_PTR_00966ab4);
  local_b0[2] = (undefined **)0x0;
  local_b0[0] = &PTR__ostringstream_00966a6c;
  local_74[0] = &PTR__ostringstream_00966a80;
  local_b0[1] = &PTR__streambuf_00966b08;
  local_b0[3] = (undefined **)0x0;
  local_b0[4] = (undefined **)0x0;
  local_b0[5] = (undefined **)0x0;
  local_b0[6] = (undefined **)0x0;
  local_b0[7] = (undefined **)0x0;
  std::locale::locale(alStack_90);
  local_84 = 0;
  local_b0[1] = &PTR__stringbuf_00966ac8;
  local_88 = 0x10;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  poVar1 = (ostream *)std::ostream::operator<<((ostream *)local_b0,*(undefined1 *)(in_r4 + 0x254));
  std::operator<<(poVar1," ");
  poVar1 = (ostream *)std::ostream::operator<<((ostream *)local_b0,*(undefined1 *)(in_r4 + 0x255));
  std::operator<<(poVar1," ");
  poVar1 = (ostream *)std::ostream::operator<<((ostream *)local_b0,*(undefined1 *)(in_r4 + 0x256));
  std::operator<<(poVar1," ");
  std::ostringstream::str();
  local_b0[0] = &PTR__ostringstream_00966a6c;
  local_74[0] = &PTR__ostringstream_00966a80;
  local_b0[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_80);
  local_b0[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_90);
  local_b0[0] = (undefined **)PTR_PTR_00966ab4;
  *(undefined **)((int)local_b0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
  local_74[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_74);
  return;
}


