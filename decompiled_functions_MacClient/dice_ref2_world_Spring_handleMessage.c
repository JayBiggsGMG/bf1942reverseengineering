/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Spring::handleMessage
 * Entry: 0004f668
 * Naming: semantic
 */


/* dice::ref2::world::Spring::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::Spring::handleMessage(Bundle *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  
  if (param_2 == 3) {
    param_1[0x10d] = (Bundle)0x0;
    Bundle::handleMessage();
  }
  else {
    if (param_2 < 3) {
      if (1 < param_2) {
        param_1[0x10d] = (Bundle)0x1;
        Bundle::handleMessage();
        return;
      }
    }
    else if (param_2 == 0x15) {
      if (param_1 == (Bundle *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
      }
      while (piVar3 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar3 + 0x20))(piVar3,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar2 != (int *)0x0) goto LAB_0004f764;
        piVar3 = (int *)piVar3[0x14];
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
      }
      piVar2 = (int *)0x0;
LAB_0004f764:
      if (piVar2 == (int *)0x0) {
        return;
      }
      cVar4 = (**(code **)(*piVar2 + 0x94))();
      if (cVar4 == '\0') {
        return;
      }
      param_1[0xf5] = (Bundle)0x1;
      iVar1 = *(int *)(param_1 + 0x60);
      *(float *)(iVar1 + 0xd4) = *(float *)(iVar1 + 0xd4) * 0.25;
      *(float *)(iVar1 + 0xd0) = *(float *)(iVar1 + 0xd0) * 0.25;
      return;
    }
    Bundle::handleMessage(param_1);
  }
  return;
}


