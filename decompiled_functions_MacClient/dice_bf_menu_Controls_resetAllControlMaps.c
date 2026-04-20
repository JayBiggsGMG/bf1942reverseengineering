/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::resetAllControlMaps
 * Entry: 0048b38c
 * Naming: semantic
 */


/* dice::bf::menu::Controls::resetAllControlMaps() */

void dice::bf::menu::Controls::resetAllControlMaps(void)

{
  int *piVar1;
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [48];
  
  std::string::string(asStack_60,"defaultPlayerInputControlMap");
  piVar1 = (int *)(**(code **)(*ref2::io::controlMapManager + 0x14))
                            (ref2::io::controlMapManager,asStack_60);
  std::string::~string(asStack_60);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))(piVar1);
  }
  std::string::string(asStack_54,"AirPlayerInputControlMap");
  piVar1 = (int *)(**(code **)(*ref2::io::controlMapManager + 0x14))
                            (ref2::io::controlMapManager,asStack_54);
  std::string::~string(asStack_54);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))(piVar1);
  }
  std::string::string(asStack_48,"defaultGameControlMap");
  piVar1 = (int *)(**(code **)(*ref2::io::controlMapManager + 0x14))
                            (ref2::io::controlMapManager,asStack_48);
  std::string::~string(asStack_48);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))(piVar1);
  }
  std::string::string(asStack_3c,"LandSeaPlayerInputControlMap");
  piVar1 = (int *)(**(code **)(*ref2::io::controlMapManager + 0x14))
                            (ref2::io::controlMapManager,asStack_3c);
  std::string::~string(asStack_3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))(piVar1);
  }
  std::string::string(asStack_30,"defaultPlayerInputControlMap");
  piVar1 = (int *)(**(code **)(*ref2::io::controlMapManager + 0x14))
                            (ref2::io::controlMapManager,asStack_30);
  std::string::~string(asStack_30);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))(piVar1);
  }
  return;
}


