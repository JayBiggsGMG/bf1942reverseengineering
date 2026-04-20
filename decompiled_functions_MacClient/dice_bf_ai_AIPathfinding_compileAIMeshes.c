/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::compileAIMeshes
 * Entry: 0072df88
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::compileAIMeshes() */

ostream * dice::bf::ai::AIPathfinding::compileAIMeshes(void)

{
  IAIMeshLoader *this;
  undefined *puVar2;
  undefined8 uVar1;
  ostream *poVar3;
  int iVar4;
  string asStack_140 [12];
  string asStack_134 [12];
  undefined1 auStack_128 [20];
  char acStack_114 [276];
  
  if (DAT_00a98e20 == '\0') {
    std::string::string((string *)&DAT_00a98e04,"AIMeshes/*.sm");
    ___register_global_object(&DAT_00a98e04,std::string::~string,&DAT_00a98e10);
    DAT_00a98e20 = '\x01';
  }
  if ((IAIMeshLoader::instance == 0) && (this = operator_new(0x10), this != (IAIMeshLoader *)0x0)) {
    IAIMeshLoader::IAIMeshLoader(this);
    *(undefined ***)this = &PTR__AIMeshLoader_00945e6c;
    std::
    map<std::string,dice::ref2::geom::IGeometry*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
    ::map((map<std::string,dice::ref2::geom::IGeometry*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
           *)(this + 4));
  }
  puVar2 = DAT_00a98e0c;
  if (((ulonglong)DAT_00a98e04 << 0x20) >> 0x27 == 0) {
    puVar2 = &DAT_00a98e05;
  }
  uVar1 = __findfirst(puVar2,auStack_128);
  if ((int)uVar1 == -1) {
    poVar3 = std::operator<<((ostream *)&std::cout,"No *.sm files in AIMeshes directory!\n");
  }
  else {
    std::string::string(asStack_140,acStack_114);
    FUN_0072dd98(asStack_140);
    std::string::~string(asStack_140);
    while (iVar4 = __findnext(uVar1,auStack_128), iVar4 == 0) {
      std::string::string(asStack_134,acStack_114);
      FUN_0072dd98(asStack_134);
      std::string::~string(asStack_134);
    }
    poVar3 = (ostream *)__findclose(uVar1);
  }
  return poVar3;
}


