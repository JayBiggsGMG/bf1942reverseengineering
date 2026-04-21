// Original: getConsoleObject
// Cleaned: getConsoleObject
// Address: 0x08360B80


/* dice::ref2::ConsoleObjects::getConsoleObject(std::string const&, std::string const&) const */

int * __thiscall
dice::ref2::ConsoleObjects::getConsoleObject(ConsoleObjects *this,string *param_1,string *param_2)

{
  uint *puVar1;
  char *__s1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  string *__s1_00;
  string *psVar5;
  string *psVar6;
  int *piVar7;
  string *this_00;
  int *piVar8;
  int *piVar9;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  std::operator+((string *)local_2c,param_1);
  piVar3 = (int *)findInMultiMap(this,(string *)local_2c);
  LOCK();
  piVar9 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar9;
  *piVar9 = *piVar9 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if (piVar3 == (int *)0x0) {
    *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s1_00 = *(string **)param_2;
    iVar4 = strncasecmp((char *)__s1_00,"get",3);
    if (iVar4 == 0) {
      piVar9 = (int *)(*(uint *)(__s1_00 + -0xc) - 3);
      if (*(uint *)(__s1_00 + -0xc) < 3) {
        std::__throw_out_of_range("basic_string::substr");
      }
      __s1_00 = (string *)local_4c;
      std::string::string((string *)local_3c,param_2,3,(uint)piVar9);
      piVar7 = local_3c;
      std::operator+((string *)local_2c,param_1);
      psVar5 = (string *)local_2c;
      piVar3 = (int *)findInMultiMap(this,psVar5);
      LOCK();
      puVar1 = (uint *)(local_2c[0] + -4);
      piVar8 = (int *)*puVar1;
      *puVar1 = *puVar1 - 1;
      UNLOCK();
      if ((int)piVar8 < 1) {
        psVar5 = __s1_00;
        piVar9 = piVar8;
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        piVar7 = piVar8;
      }
      if (piVar3 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar3 + 0x14))(piVar3,psVar5,piVar7,piVar9);
        if (iVar4 != 1) {
          iVar4 = (**(code **)(*piVar3 + 0x14))(piVar3);
          piVar3 = (int *)((uint)piVar3 & (iVar4 != 3) - 1);
        }
      }
      LOCK();
      piVar9 = (int *)(local_3c[0] + -4);
      iVar4 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
    }
    if (piVar3 == (int *)0x0) {
      *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
           std::string::_Rep::_S_terminal;
      __s1 = *(char **)param_2;
      iVar4 = strncasecmp(__s1,"set",3);
      if (iVar4 == 0) {
        uVar2 = *(uint *)(__s1 + -0xc);
        psVar5 = (string *)(uVar2 - 3);
        if (uVar2 < 3) {
          std::__throw_out_of_range("basic_string::substr");
        }
        this_00 = (string *)local_4c;
        std::string::string(this_00,param_2,3,(uint)psVar5);
        std::operator+((string *)local_3c,param_1);
        psVar6 = (string *)local_3c;
        piVar3 = (int *)findInMultiMap(this,psVar6);
        LOCK();
        piVar9 = (int *)(local_3c[0] + -4);
        iVar4 = *piVar9;
        *piVar9 = *piVar9 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          psVar6 = (string *)local_2c;
          psVar5 = __s1_00;
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
          this_00 = __s1_00;
        }
        if (piVar3 != (int *)0x0) {
          iVar4 = (**(code **)(*piVar3 + 0x14))(piVar3,psVar6,this_00,psVar5);
          if (iVar4 != 1) {
            iVar4 = (**(code **)(*piVar3 + 0x14))(piVar3);
            piVar3 = (int *)((uint)piVar3 & (iVar4 != 2) - 1);
          }
        }
        LOCK();
        piVar9 = (int *)(local_4c[0] + -4);
        iVar4 = *piVar9;
        *piVar9 = *piVar9 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
      }
    }
  }
  return piVar3;
}

