// Function: FUN_008349c0
// Address: 008349c0


void __fastcall
FUN_008349c0(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined4 *puVar1;
  undefined1 unaff_BL;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(param_5 + 0x20))(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 4) = unaff_BL;
    *puVar1 = 0;
    *(undefined1 *)((int)puVar1 + 0x11) = param_2;
    puVar1[5] = unaff_retaddr;
    puVar1[6] = param_3;
  }
  return;
}


