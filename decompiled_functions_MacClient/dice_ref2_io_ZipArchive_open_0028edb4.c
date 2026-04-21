/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::open
 * Entry: 0028edb4
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::open(std::string const&, dice::ref2::io::IFileSystem*, __bool8) */

undefined8 dice::ref2::io::ZipArchive::open(ZipArchive *param_1,string *param_2,int *param_3)

{
  int *piVar2;
  undefined8 uVar1;
  undefined4 uVar3;
  
  std::string::assign((string *)(param_1 + 0x14),param_2);
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(int **)(param_1 + 0xc) = param_3;
  piVar2 = (int *)(**(code **)(*param_3 + 0xc))(param_3,param_1 + 0x14,2,0,0);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 4))();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 8))(piVar2,0x7ea9fdfd);
      *(undefined4 *)(param_1 + 0x10) = uVar3;
    }
    if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
      uVar1 = 0;
    }
    else {
      (**(code **)**(undefined4 **)(param_1 + 0x10))();
      if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0xc))();
      }
      uVar1 = readDirectory(param_1);
    }
  }
  return uVar1;
}


