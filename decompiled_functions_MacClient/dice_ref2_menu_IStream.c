/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::IStream::IStream
 * Entry: 0033d898
 * Naming: semantic
 */


/* dice::ref2::menu::IStream::IStream(char const*) */

void __thiscall dice::ref2::menu::IStream::IStream(IStream *this,char *param_1)

{
  int *piVar1;
  char cVar4;
  undefined8 uVar2;
  uint uVar3;
  File aFStack_20 [4];
  string asStack_1c [28];
  
  meme::IStream::IStream((IStream *)this,(IStream *)0x0);
  *(undefined ***)this = &PTR__IStream_00921c68;
  *(undefined4 *)(this + 8) = 0;
  io::File::File(aFStack_20);
  std::string::string(asStack_1c,param_1);
  cVar4 = io::File::open(aFStack_20,asStack_1c,2,0,0);
  std::string::~string(asStack_1c);
  if (cVar4 != '\0') {
    SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream>::create
              ((SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream> *)(this + 8),
               (uint)-8.963642e-39);
    piVar1 = *(int **)(this + 8);
    uVar2 = io::File::getSize(aFStack_20);
    (**(code **)(*piVar1 + 0x38))(piVar1,uVar2);
    piVar1 = *(int **)(this + 8);
    io::File::getSize(aFStack_20);
    uVar3 = (**(code **)(*piVar1 + 0x34))(piVar1);
    io::File::read(aFStack_20,uVar3);
    io::File::close(aFStack_20);
  }
  io::File::~File(aFStack_20);
  return;
}


