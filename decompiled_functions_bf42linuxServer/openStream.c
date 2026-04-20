// Original: openStream
// Cleaned: openStream
// Address: 0x0842A0E0


/* dice::ref2::io::FlatArchive::openStream() */

bool __regparm2 dice::ref2::io::FlatArchive::openStream(void)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int in_stack_00000004;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (*(char *)(in_stack_00000004 + 0x39) == '\0') {
    iVar2 = (**(code **)(**(int **)(in_stack_00000004 + 0xc) + 0xc))
                      (*(int **)(in_stack_00000004 + 0xc),in_stack_00000004 + 0x14,2,0,2);
    piVar1 = *(int **)(in_stack_00000004 + 0x10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(in_stack_00000004 + 0x10) = 0;
    }
    bVar3 = iVar2 != 0;
    *(int *)(in_stack_00000004 + 0x10) = iVar2;
  }
  else {
    std::string::string((string *)local_10c,"",local_11c);
    std::string::string((string *)local_12c,"",local_13c);
    Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c);
    std::operator<<(local_ec,"");
    Debug::~Debug(local_fc);
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    bVar3 = false;
  }
  return bVar3;
}

