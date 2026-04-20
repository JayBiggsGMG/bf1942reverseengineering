/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolBenchmark::save
 * Entry: 00219de0
 * Naming: semantic
 */


/* dice::ref2::tool::ToolBenchmark::save(std::string const&) const */

void __thiscall dice::ref2::tool::ToolBenchmark::save(ToolBenchmark *this,string *param_1)

{
  char cVar2;
  IStream *pIVar1;
  File aFStack_20 [32];
  
  if (*(int *)(this + 0x1c) != 0) {
    io::File::File(aFStack_20);
    cVar2 = io::File::open(aFStack_20,param_1,0,2,0);
    if (cVar2 == '\0') {
      io::File::~File(aFStack_20);
    }
    else {
      pIVar1 = (IStream *)io::File::getStream(aFStack_20);
      makeScript(this,pIVar1);
      io::File::~File(aFStack_20);
    }
  }
  return;
}


