/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::readFile
 * Entry: 00288b64
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::readFile(std::string const&, void*, unsigned int, unsigned int&) */

ulonglong __thiscall
dice::ref2::io::FlatArchive::readFile
          (FlatArchive *this,string *param_1,void *param_2,uint param_3,uint *param_4)

{
  File *pFVar2;
  ulonglong uVar1;
  uint uVar3;
  FlatLZOReadStream *this_00;
  string asStack_30 [48];
  
  getFixPath(asStack_30);
  pFVar2 = (File *)getFile((string *)this);
  if (pFVar2 == (File *)0x0) {
    std::string::~string(asStack_30);
    uVar1 = 0;
  }
  else {
    (**(code **)(**(int **)(this + 0x10) + 0x28))
              (*(int **)(this + 0x10),0,*(undefined4 *)(pFVar2 + 8));
    if (*(int *)(this + 0x4c) == 0) {
      uVar3 = (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),param_2,param_3);
      *param_4 = uVar3;
    }
    else if (*(int *)(this + 0x4c) == 1) {
      *param_4 = 0;
      this_00 = operator_new(0x54);
      if (this_00 != (FlatLZOReadStream *)0x0) {
        FlatLZOReadStream::FlatLZOReadStream(this_00,this,pFVar2,asStack_30);
        uVar3 = (**(code **)(*(int *)this_00 + 0xc))(this_00,param_2,param_3);
        *param_4 = uVar3;
        if (this_00 != (FlatLZOReadStream *)0x0) {
          (**(code **)(*(int *)this_00 + 0x38))(this_00);
        }
      }
    }
    uVar1 = ((-(ulonglong)*param_4 | (ulonglong)*param_4) << 0x20) >> 0x3f;
    std::string::~string(asStack_30);
  }
  return uVar1;
}


