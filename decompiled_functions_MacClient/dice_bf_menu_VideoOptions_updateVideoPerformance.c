/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::updateVideoPerformance
 * Entry: 004a4aa4
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::updateVideoPerformance() */

void __thiscall dice::bf::menu::VideoOptions::updateVideoPerformance(VideoOptions *this)

{
  int iVar1;
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  if (this[0x58] != (VideoOptions)0x0) {
    this[0x59] = (VideoOptions)0x1;
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0x94);
    this[0x60] = this[0x98];
    this[0x61] = this[0x99];
    this[0x62] = this[0x9a];
    this[99] = this[0x9b];
    *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0x9c);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0xa0);
    *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 0xa4);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(this + 0xa8);
    this[0x74] = this[0xac];
    std::string::string(asStack_f0,"Settings/Default/VideoLow.con");
    Setup::getValidLoadSettingsDir(asStack_e4,setup);
    std::string::string(asStack_d8,"");
    std::string::string(asStack_cc,"");
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    std::string::string(asStack_a8,"");
    std::string::string(asStack_9c,"");
    std::string::string(asStack_90,"");
    std::string::string(asStack_84,"");
    (**(code **)(*ref2::io::mainConsole + 0x24))(ref2::io::mainConsole,asStack_e4);
    std::string::~string(asStack_84);
    std::string::~string(asStack_90);
    std::string::~string(asStack_9c);
    std::string::~string(asStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
    std::string::~string(asStack_cc);
    std::string::~string(asStack_d8);
    std::string::~string(asStack_e4);
    std::string::~string(asStack_f0);
    *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 0x5c);
    this[0x98] = this[0x60];
    this[0x99] = this[0x61];
    this[0x9a] = this[0x62];
    this[0x9b] = this[99];
    *(undefined4 *)(this + 0x9c) = *(undefined4 *)(this + 100);
    *(undefined4 *)(this + 0xa0) = *(undefined4 *)(this + 0x68);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(this + 0x6c);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(this + 0x70);
    this[0xac] = this[0x74];
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0xb0);
    this[0x60] = this[0xb4];
    this[0x61] = this[0xb5];
    this[0x62] = this[0xb6];
    this[99] = this[0xb7];
    *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0xb8);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0xbc);
    *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 0xc0);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(this + 0xc4);
    this[0x74] = this[200];
    std::string::string(asStack_78,"Settings/Default/VideoMedium.con");
    Setup::getValidLoadSettingsDir(asStack_6c,setup);
    std::string::string(asStack_d8,"");
    std::string::string(asStack_cc,"");
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    std::string::string(asStack_a8,"");
    std::string::string(asStack_9c,"");
    std::string::string(asStack_90,"");
    std::string::string(asStack_84,"");
    (**(code **)(*ref2::io::mainConsole + 0x24))
              (ref2::io::mainConsole,asStack_6c,asStack_d8,asStack_cc);
    std::string::~string(asStack_84);
    std::string::~string(asStack_90);
    std::string::~string(asStack_9c);
    std::string::~string(asStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
    std::string::~string(asStack_cc);
    std::string::~string(asStack_d8);
    std::string::~string(asStack_6c);
    std::string::~string(asStack_78);
    *(undefined4 *)(this + 0xb0) = *(undefined4 *)(this + 0x5c);
    this[0xb4] = this[0x60];
    this[0xb5] = this[0x61];
    this[0xb6] = this[0x62];
    this[0xb7] = this[99];
    *(undefined4 *)(this + 0xb8) = *(undefined4 *)(this + 100);
    *(undefined4 *)(this + 0xbc) = *(undefined4 *)(this + 0x68);
    *(undefined4 *)(this + 0xc0) = *(undefined4 *)(this + 0x6c);
    *(undefined4 *)(this + 0xc4) = *(undefined4 *)(this + 0x70);
    this[200] = this[0x74];
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0xcc);
    this[0x60] = this[0xd0];
    this[0x61] = this[0xd1];
    this[0x62] = this[0xd2];
    this[99] = this[0xd3];
    *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0xd4);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0xd8);
    *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 0xdc);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(this + 0xe0);
    this[0x74] = this[0xe4];
    std::string::string(asStack_60,"Settings/Default/VideoHigh.con");
    Setup::getValidLoadSettingsDir(asStack_54,setup,asStack_60);
    std::string::string(asStack_d8,"");
    std::string::string(asStack_cc,"");
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    std::string::string(asStack_a8,"");
    std::string::string(asStack_9c,"");
    std::string::string(asStack_90,"");
    std::string::string(asStack_84,"");
    (**(code **)(*ref2::io::mainConsole + 0x24))
              (ref2::io::mainConsole,asStack_54,asStack_d8,asStack_cc,asStack_c0,asStack_b4,
               asStack_a8,asStack_9c);
    std::string::~string(asStack_84);
    std::string::~string(asStack_90);
    std::string::~string(asStack_9c);
    std::string::~string(asStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
    std::string::~string(asStack_cc);
    std::string::~string(asStack_d8);
    std::string::~string(asStack_54);
    std::string::~string(asStack_60);
    *(undefined4 *)(this + 0xcc) = *(undefined4 *)(this + 0x5c);
    this[0xd0] = this[0x60];
    this[0xd1] = this[0x61];
    this[0xd2] = this[0x62];
    this[0xd3] = this[99];
    *(undefined4 *)(this + 0xd4) = *(undefined4 *)(this + 100);
    *(undefined4 *)(this + 0xd8) = *(undefined4 *)(this + 0x68);
    *(undefined4 *)(this + 0xdc) = *(undefined4 *)(this + 0x6c);
    *(undefined4 *)(this + 0xe0) = *(undefined4 *)(this + 0x70);
    this[0xe4] = this[0x74];
    this[0x59] = (VideoOptions)0x0;
    this[0x58] = (VideoOptions)0x0;
  }
  iVar1 = *(int *)(this + 0x24);
  if (iVar1 == 2) {
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0xb0);
    this[0x60] = this[0xb4];
    this[0x61] = this[0xb5];
    this[0x62] = this[0xb6];
    this[99] = this[0xb7];
    *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0xb8);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0xbc);
    *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 0xc0);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(this + 0xc4);
    this[0x74] = this[200];
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      return;
    }
    if (-1 < iVar1) {
      *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0x94);
      this[0x60] = this[0x98];
      this[0x61] = this[0x99];
      this[0x62] = this[0x9a];
      this[99] = this[0x9b];
      *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0x9c);
      *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0xa0);
      *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 0xa4);
      *(undefined4 *)(this + 0x70) = *(undefined4 *)(this + 0xa8);
      this[0x74] = this[0xac];
    }
  }
  else if (iVar1 < 4) {
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0xcc);
    this[0x60] = this[0xd0];
    this[0x61] = this[0xd1];
    this[0x62] = this[0xd2];
    this[99] = this[0xd3];
    *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0xd4);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0xd8);
    *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 0xdc);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(this + 0xe0);
    this[0x74] = this[0xe4];
  }
  if (*(int *)(this + 8) != *(int *)(this + 0x5c)) {
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (this[0x10] != this[0x60]) {
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (this[0x12] != this[0x62]) {
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (this[0x13] != this[99]) {
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (*(int *)(this + 0x14) != *(int *)(this + 100)) {
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (*(int *)(this + 0x18) != *(int *)(this + 0x68)) {
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (*(int *)(this + 0x20) != *(int *)(this + 0x70)) {
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (this[0x28] != this[0x74]) {
    *(undefined4 *)(this + 0x24) = 0;
  }
  return;
}


