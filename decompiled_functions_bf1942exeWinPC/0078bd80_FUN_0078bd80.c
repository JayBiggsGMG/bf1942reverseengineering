// Function: FUN_0078bd80
// Address: 0078bd80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall
FUN_0078bd80(int param_1,undefined4 param_2,undefined4 param_3,char param_4,float param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float local_8;
  
  uVar2 = param_5;
  puVar1 = *(undefined4 **)(param_1 + 4);
  local_8 = 0.0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*puVar1;
  }
  if (puVar5 != puVar1) {
    do {
      if ((param_4 != '\0') || (cVar3 = FUN_00735990(), cVar3 == '\0')) {
        fVar6 = (float10)(**(code **)(*(int *)puVar5[2] + 8))(param_2,param_3,uVar2);
        param_5 = (float)(fVar6 * (float10)(float)puVar5[3]);
        uVar4 = FUN_0040fad0();
        switch(uVar4) {
        case 0:
        case 1:
          if (param_5 < _DAT_008c41ac) {
LAB_0078be03:
            return (float10)_DAT_008c41ac;
          }
          break;
        case 2:
          if (_DAT_008c41ac < param_5) goto LAB_0078be03;
          break;
        case 4:
          if (param_5 < _DAT_008c41ac) {
LAB_0078be4a:
            param_5 = 0.0;
          }
          break;
        case 5:
          if (_DAT_008c41ac < param_5) goto LAB_0078be4a;
        }
        local_8 = param_5 + local_8;
      }
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar5 != *(undefined4 **)(param_1 + 4));
  }
  FUN_0072e450();
  FUN_0074f970();
  return (float10)local_8;
}


