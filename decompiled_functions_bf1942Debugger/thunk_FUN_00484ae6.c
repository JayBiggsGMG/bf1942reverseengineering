/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00484ae6
 * Entry: 00408f4e
 * Naming: address-based
 */


void thunk_FUN_00484ae6(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 auStack_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    thunk_FUN_00483a85();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      thunk_FUN_0047424a();
      thunk_FUN_004822f0(auStack_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


