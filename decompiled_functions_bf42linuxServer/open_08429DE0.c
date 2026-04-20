// Original: open
// Cleaned: open
// Address: 0x08429DE0


/* WARNING: Removing unreachable block (ram,0x0842a045) */
/* dice::ref2::io::FlatArchive::open(std::string const&, dice::ref2::io::IFileSystem*, bool) */

int __thiscall dice::ref2::io::FlatArchive::open(FlatArchive *this,char *__file,int __oflag,...)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ref2 *prVar5;
  int iVar6;
  size_t sVar7;
  string *psVar8;
  uint uVar9;
  string *psVar10;
  FlatArchive in_stack_00000010;
  char *pcVar11;
  ref2 *this_00;
  undefined1 local_fc [4];
  undefined4 local_f8;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  psVar10 = (string *)(this + 0x14);
  this_00 = (ref2 *)local_3c;
  std::string::assign(psVar10);
  fixPathDelimiters(psVar10,'/');
  psVar8 = (string *)(this + 0x18);
  extractFileNameWithoutExt(this_00,psVar10);
  extractFilePath((string *)local_4c,(char)psVar10);
  std::operator+((string *)local_2c,(string *)local_4c);
  std::string::assign(psVar8);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  strlen("Archives/");
  iVar4 = std::string::find((char *)psVar8,0x866d946,0);
  if (iVar4 != -1) {
    iVar6 = *(int *)(this + 0x18);
    uVar9 = iVar4 + 9U;
    if (*(uint *)(iVar6 + -0xc) <= iVar4 + 9U) {
      uVar9 = *(uint *)(iVar6 + -0xc);
    }
    uVar2 = *(uint *)psVar8;
    std::string::replace((uint)psVar8,iVar6 - uVar2,(char *)((uVar9 + uVar2) - iVar6),uVar2);
  }
  prVar5 = (ref2 *)strlen("_");
  iVar4 = std::string::rfind((char *)psVar8,0x866595f,0xffffffff);
  if (iVar4 != -1) {
    iVar6 = *(int *)(this + 0x18);
    if (-1 < *(int *)(iVar6 + -4)) {
      std::string::_M_leak_hard();
      iVar6 = *(int *)(this + 0x18);
    }
    iVar6 = isdigit((int)*(char *)(iVar4 + 1 + iVar6));
    if (iVar6 != 0) {
      std::string::resize((uint)psVar8,(char)iVar4);
      prVar5 = this_00;
    }
  }
  sVar7 = strlen("/");
  pcVar11 = "/";
  std::string::append((char *)psVar8,0x866d678);
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,pcVar11,sVar7,prVar5);
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(int *)(this + 0xc) = __oflag;
  if (__oflag != 0) {
    (*(code *)**(undefined4 **)__oflag)(__oflag);
  }
  iVar4 = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  this[0x39] = in_stack_00000010;
  if (in_stack_00000010 == (FlatArchive)0x0) {
    cVar3 = openStream();
    iVar4 = 0;
    if (cVar3 != '\0') {
      if ((this[0x39] == (FlatArchive)0x0) && (cVar3 = loadFileList(this), cVar3 == '\0')) {
        return 0;
      }
      (**(code **)(**(int **)(this + 0x10) + 0x28))(*(int **)(this + 0x10),0,0,this);
      (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),local_fc,0x9c);
      *(undefined4 *)(this + 0x3c) = local_f8;
      iVar4 = 1;
    }
  }
  return iVar4;
}

