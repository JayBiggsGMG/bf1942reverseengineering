// Original: typeAsString
// Cleaned: typeAsString
// Address: 0x08360800


/* dice::ref2::ConsoleObjects::typeAsString(std::string const&) */

string * dice::ref2::ConsoleObjects::typeAsString(string *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  int *in_stack_00000008;
  string *in_stack_0000000c;
  uint local_44;
  uint local_40 [5];
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  uVar1 = calcStringHashValueNoCase(in_stack_0000000c);
  piVar4 = *(int **)(*in_stack_00000008 + (uVar1 % (uint)in_stack_00000008[1]) * 4);
  if (piVar4 != (int *)0x0) {
    local_44 = *(uint *)(*(byte **)in_stack_0000000c + -0xc);
    do {
      local_40[0] = *(uint *)(piVar4[1] + -0xc);
      puVar2 = &local_44;
      if (local_40[0] <= local_44) {
        puVar2 = local_40;
      }
      uVar1 = *puVar2;
      bVar7 = false;
      bVar8 = true;
      pbVar5 = (byte *)piVar4[1];
      pbVar6 = *(byte **)in_stack_0000000c;
      do {
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        bVar7 = *pbVar5 < *pbVar6;
        bVar8 = *pbVar5 == *pbVar6;
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar8);
      iVar3 = (int)(char)((!bVar7 && !bVar8) - bVar7);
      if (iVar3 == 0) {
        iVar3 = local_40[0] - local_44;
      }
      if (iVar3 == 0) {
        std::string::assign((string *)local_2c);
        bVar7 = true;
        goto LAB_083608a2;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  bVar7 = false;
LAB_083608a2:
  if (bVar7) {
    in_stack_0000000c = (string *)local_2c;
  }
  std::string::string(param_1,in_stack_0000000c);
  LOCK();
  piVar4 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return param_1;
}

