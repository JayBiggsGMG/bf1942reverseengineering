/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::open
 * Entry: 0028e6f8
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::open(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

int * dice::ref2::io::ZipArchive::open
                (ZipArchive *param_1,undefined8 param_2,int param_3,int param_4)

{
  int iVar2;
  undefined8 uVar1;
  char cVar4;
  int *piVar3;
  int local_20;
  int *local_1c [7];
  
  if (((param_3 == 0) || (param_3 == 1)) || (param_4 - 1U < 2)) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = findEntry(param_1,(string *)param_2);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x20);
      local_20 = 0;
      local_1c[0] = (int *)0x0;
      SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream>::create
                ((SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream> *)local_1c,
                 (uint)-8.963642e-39);
      (**(code **)(*local_1c[0] + 0x38))(local_1c[0],iVar2);
      uVar1 = (**(code **)(*local_1c[0] + 0x34))();
      cVar4 = (**(code **)(*(int *)param_1 + 0x20))(param_1,param_2,uVar1,iVar2,&local_20);
      if ((cVar4 == '\0') || (local_20 != iVar2)) {
        if (local_1c[0] != (int *)0x0) {
          (**(code **)(*local_1c[0] + 4))();
        }
        piVar3 = (int *)0x0;
      }
      else {
        if (local_1c[0] != (int *)0x0) {
          (**(code **)*local_1c[0])();
        }
        piVar3 = local_1c[0];
        if (local_1c[0] != (int *)0x0) {
          (**(code **)(*local_1c[0] + 4))(local_1c[0]);
        }
      }
    }
  }
  return piVar3;
}


