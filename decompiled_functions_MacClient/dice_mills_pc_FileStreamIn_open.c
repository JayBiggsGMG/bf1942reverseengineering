/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::FileStreamIn::open
 * Entry: 0021fa20
 * Naming: semantic
 */


/* dice::mills::pc::FileStreamIn::open(std::string) */

bool __thiscall dice::mills::pc::FileStreamIn::open(FileStreamIn *this,undefined8 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar5;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar5 = (**(code **)(*ref2::io::fileManager + 0xc))(ref2::io::fileManager,param_2,2,0,0);
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
    *(undefined4 *)(this + 4) = 0;
  }
  *(int *)(this + 4) = iVar5;
  if (iVar5 != 0) {
    (**(code **)(**(int **)(this + 0xc) + 0x3c))();
    piVar1 = *(int **)(this + 0xc);
    uVar3 = (**(code **)(**(int **)(this + 4) + 0x30))();
    (**(code **)(*piVar1 + 0x38))(piVar1,uVar3);
    piVar1 = *(int **)(this + 4);
    piVar2 = *(int **)(this + 0xc);
    uVar3 = (**(code **)(*piVar1 + 0x30))(piVar1);
    uVar4 = (**(code **)(*piVar2 + 0x34))(piVar2);
    (**(code **)(*piVar1 + 0xc))(piVar1,uVar4,uVar3);
  }
  return iVar5 != 0;
}


