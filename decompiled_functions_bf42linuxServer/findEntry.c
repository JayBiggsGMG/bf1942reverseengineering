// Original: findEntry
// Cleaned: findEntry
// Address: 0x08430D10


/* dice::ref2::io::ZipArchive::findEntry(std::string const&) */

int * __thiscall dice::ref2::io::ZipArchive::findEntry(ZipArchive *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int local_1c [4];
  
  std::string::string((string *)local_1c,param_1);
  fixPathDelimiters((string *)local_1c,'/');
  piVar4 = (int *)**(int **)(this + 0x1c);
  if (piVar4 != *(int **)(this + 0x1c)) {
    do {
      cVar3 = equalsIgnoreCase((string *)(piVar4 + 2),(string *)local_1c);
      if (cVar3 != '\0') {
        LOCK();
        piVar1 = (int *)(local_1c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (0 < iVar2) {
          return piVar4 + 2;
        }
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
        return piVar4 + 2;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(this + 0x1c));
  }
  LOCK();
  piVar4 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return (int *)0x0;
}

