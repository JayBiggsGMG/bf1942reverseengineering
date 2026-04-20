// Original: open
// Cleaned: open
// Address: 0x0842FED0


/* dice::ref2::io::ZipArchive::open(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

int dice::ref2::io::ZipArchive::open(char *__file,int __oflag,...)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  uint in_stack_0000000c;
  int in_stack_00000010;
  undefined4 uVar5;
  int local_170 [81];
  int *local_2c [7];
  
  if (((1 < in_stack_0000000c) && (in_stack_00000010 != 2)) && (in_stack_00000010 != 1)) {
    iVar3 = findEntry((ZipArchive *)__file,(string *)__oflag);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = *(int *)(iVar3 + 0x18);
    local_170[0] = 0;
    local_2c[0] = (int *)0x0;
    uVar4 = extraout_ECX;
    uVar5 = extraout_ECX;
    SmartItf<dice::ref2::io::IMemStream,&dice::ref2::io::IID_IMemStream>::create
              ((SmartItf<dice::ref2::io::IMemStream,&dice::ref2::io::IID_IMemStream> *)local_2c,
               CID_MemStream);
    (**(code **)(*local_2c[0] + 0x38))(local_2c[0],iVar3,uVar4,uVar5);
    uVar4 = (**(code **)(*local_2c[0] + 0x34))(local_2c[0]);
    cVar2 = (**(code **)(*(int *)__file + 0x20))(__file,__oflag,uVar4,iVar3,local_170);
    if ((cVar2 != '\0') && (local_170[0] == iVar3)) {
      if (local_2c[0] == (int *)0x0) {
        return 0;
      }
      (**(code **)*local_2c[0])(local_2c[0]);
      piVar1 = local_2c[0];
      if (local_2c[0] == (int *)0x0) {
        return 0;
      }
      (**(code **)(*local_2c[0] + 4))(local_2c[0]);
      return (int)piVar1;
    }
    if (local_2c[0] != (int *)0x0) {
      (**(code **)(*local_2c[0] + 4))(local_2c[0]);
    }
  }
  return 0;
}

