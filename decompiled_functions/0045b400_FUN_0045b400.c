// Function: FUN_0045b400
// Address: 0045b400


void __fastcall FUN_0045b400(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  
  if (*(int *)(param_1 + 0x140) != 0) {
    pcVar1 = (char *)(param_1 + 0x34);
    *(undefined4 *)pcVar1 = DAT_008d4238;
    *(undefined4 *)(param_1 + 0x38) = DAT_008d423c;
    *(undefined **)(param_1 + 0x3c) = PTR_LAB_0068745e_3_008d4240;
    (**(code **)(param_1 + 0x140))(0x67,pcVar1);
    if ((*pcVar1 != '\0') || (_getcwd(pcVar1,0xfb), *pcVar1 != '\0')) {
      do {
        pcVar2 = pcVar1;
        pcVar1 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      if (pcVar2[-1] != '\\') {
        puVar4 = (undefined2 *)(param_1 + 0x33);
        do {
          pcVar1 = (char *)((int)puVar4 + 1);
          puVar4 = (undefined2 *)((int)puVar4 + 1);
        } while (*pcVar1 != '\0');
        *puVar4 = DAT_008d4234;
      }
    }
    puVar3 = (undefined4 *)(param_1 + 0x33);
    do {
      pcVar1 = (char *)((int)puVar3 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (*pcVar1 != '\0');
    *puVar3 = PTR_LAB_008d4230;
  }
  return;
}


