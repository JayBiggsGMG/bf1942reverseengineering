/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool12ObjectEditor8viewMeshERKSsS5_
 * Entry: 001eefd4
 * Naming: semantic
 */


void __ZN4dice4ref24tool12ObjectEditor8viewMeshERKSsS5_
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  std::operator+((char *)asStack_b4,(string *)"GeometryTemplate.create ");
  std::operator+(asStack_a8,(char *)asStack_b4);
  std::operator+(asStack_9c,asStack_a8,param_3);
  std::operator+(asStack_90,(char *)asStack_9c);
  (**(code **)(*dice::ref2::io::mainConsole + 8))
            (dice::ref2::io::mainConsole,asStack_90,&local_c0,1,1,1,0,0);
  std::string::~string(asStack_90);
  std::string::~string(asStack_9c);
  std::string::~string(asStack_a8);
  std::string::~string(asStack_b4);
  std::operator+((char *)asStack_84,(string *)"GeometryTemplate.file ");
  std::operator+(asStack_78,(char *)asStack_84);
  (**(code **)(*dice::ref2::io::mainConsole + 8))
            (dice::ref2::io::mainConsole,asStack_78,&local_c0,1,1,1,0,0);
  std::string::~string(asStack_78);
  std::string::~string(asStack_84);
  std::operator+((char *)asStack_6c,(string *)"ObjectTemplate.create SimpleObject ");
  std::operator+(asStack_60,(char *)asStack_6c);
  (**(code **)(*dice::ref2::io::mainConsole + 8))
            (dice::ref2::io::mainConsole,asStack_60,&local_c0,1,1,1,0,0);
  std::string::~string(asStack_60);
  std::string::~string(asStack_6c);
  std::operator+((char *)asStack_54,(string *)"ObjectTemplate.geometry ");
  std::operator+(asStack_48,(char *)asStack_54);
  (**(code **)(*dice::ref2::io::mainConsole + 8))
            (dice::ref2::io::mainConsole,asStack_48,&local_c0,1,1,1,0,0);
  std::string::~string(asStack_48);
  std::string::~string(asStack_54);
  std::operator+((char *)asStack_3c,(string *)"Object.create ");
  std::operator+(asStack_30,(char *)asStack_3c);
  (**(code **)(*dice::ref2::io::mainConsole + 8))
            (dice::ref2::io::mainConsole,asStack_30,&local_c0,1,1,1,0,0);
  std::string::~string(asStack_30);
  std::string::~string(asStack_3c);
  std::string::string(asStack_24,"Editor.moveActiveObjectToCamera\n");
  (**(code **)(*dice::ref2::io::mainConsole + 8))
            (dice::ref2::io::mainConsole,asStack_24,&local_c0,1,1,1,0,0);
  std::string::~string(asStack_24);
  std::string::~string((string *)&local_c0);
  return;
}


