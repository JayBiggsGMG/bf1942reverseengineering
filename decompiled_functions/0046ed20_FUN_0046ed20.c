// Function: FUN_0046ed20
// Address: 0046ed20


void __fastcall FUN_0046ed20(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  
  if (*(int *)(param_1 + 0x17c) != 0) {
    pcVar1 = (char *)(param_1 + 0x55);
    *(undefined4 *)pcVar1 = DAT_008d4238;
    *(undefined4 *)(param_1 + 0x59) = DAT_008d423c;
    *(undefined **)(param_1 + 0x5d) = PTR_LAB_0068745e_3_008d4240;
    (**(code **)(param_1 + 0x17c))(0x67,pcVar1);
    if ((*pcVar1 != '\0') || (_getcwd(pcVar1,0xff), *pcVar1 != '\0')) {
      do {
        pcVar2 = pcVar1;
        pcVar1 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      if (pcVar2[-1] != '\\') {
        puVar4 = (undefined2 *)(param_1 + 0x54);
        do {
          pcVar1 = (char *)((int)puVar4 + 1);
          puVar4 = (undefined2 *)((int)puVar4 + 1);
        } while (*pcVar1 != '\0');
        *puVar4 = DAT_008d4234;
      }
    }
    puVar3 = (undefined4 *)(param_1 + 0x54);
    do {
      pcVar1 = (char *)((int)puVar3 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (*pcVar1 != '\0');
    *puVar3 = PTR_LAB_008d4230;
  }
  return;
}


