// Original: getBaseLine
// Cleaned: getBaseLine
// Address: 0x084387A0


/* dice::ref2::io::NetworkManager::getBaseLine(dice::ref2::io::BaseLineData&,
   dice::ref2::io::NetworkableDescriptor*) */

undefined4 __regparm2
dice::ref2::io::NetworkManager::getBaseLine(BaseLineData *param_1,NetworkableDescriptor *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  if (in_stack_0000000c == 0) {
LAB_08438810:
    uVar2 = 0;
  }
  else {
    *(undefined2 *)(in_stack_00000008 + 0x400) = 0;
    puVar3 = *(undefined4 **)(in_stack_0000000c + 0xc);
    if (puVar3 != *(undefined4 **)(in_stack_0000000c + 0x10)) {
      do {
        cVar1 = (**(code **)(**(int **)*puVar3 + 0x20))(*(int **)*puVar3);
        if (cVar1 == '\0') goto LAB_08438810;
        puVar3 = puVar3 + 3;
      } while (puVar3 != *(undefined4 **)(in_stack_0000000c + 0x10));
    }
    uVar2 = 1;
  }
  return uVar2;
}

