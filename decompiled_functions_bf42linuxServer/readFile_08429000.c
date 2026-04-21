// Original: readFile
// Cleaned: readFile
// Address: 0x08429000


/* dice::ref2::io::FlatArchive::readFile(std::string const&, void*, unsigned int, unsigned int&) */

bool __thiscall
dice::ref2::io::FlatArchive::readFile
          (FlatArchive *this,string *param_1,void *param_2,uint param_3,uint *param_4)

{
  int *piVar1;
  int iVar2;
  File *pFVar3;
  FlatLZOReadStream *this_00;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  int local_2c [7];
  
  getFixPath((string *)local_2c);
  uVar6 = getFile((string *)this);
  pFVar3 = (File *)uVar6;
  if (pFVar3 == (File *)0x0) {
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    bVar5 = false;
  }
  else {
    (**(code **)(**(int **)(this + 0x10) + 0x28))
              (*(int **)(this + 0x10),0,*(undefined4 *)(pFVar3 + 8),(int)((ulonglong)uVar6 >> 0x20))
    ;
    if (*(int *)(this + 0x3c) == 0) {
      uVar4 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                        (*(int **)(this + 0x10),param_2,param_3,this);
      *param_4 = uVar4;
    }
    else if (*(int *)(this + 0x3c) == 1) {
      *param_4 = 0;
      this_00 = operator_new(0x4c);
      FlatLZOReadStream::FlatLZOReadStream(this_00,this,pFVar3,(string *)local_2c);
      if (this_00 != (FlatLZOReadStream *)0x0) {
        uVar4 = (**(code **)(*(int *)this_00 + 0xc))(this_00,param_2,param_3,this);
        *param_4 = uVar4;
        (**(code **)(*(int *)this_00 + 0x38))(this_00);
      }
    }
    bVar5 = *param_4 != 0;
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return bVar5;
}

