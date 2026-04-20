/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::updateInput
 * Entry: 001d90d4
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::updateInput(float, dice::ref2::io::GameInput&,
   dice::ref2::io::PlayerInput&, dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::ObjectEditor2::updateInput
               (float param_1,GameInput *param_2,PlayerInput *param_3,IRenderView *param_4)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  ulonglong uVar5;
  int *piVar6;
  char cVar7;
  float *in_r6;
  ulonglong in_r7;
  ulonglong uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar9 = (double)param_1;
  *(undefined4 *)(param_2 + 0xb0) = 0;
  if ((((param_2[0x5c] != (GameInput)0x0) && (param_2[0x5d] != (GameInput)0x0)) &&
      ((in_r7 & 0xffffffff) != 0)) && (io::inputDeviceManager != (int *)0x0)) {
    uVar8 = 0;
    piVar6 = (int *)(**(code **)(*io::inputDeviceManager + 0x10))(io::inputDeviceManager,2);
    if (piVar6 != (int *)0x0) {
      if (*(int *)(param_2 + 0x14) != 0) {
        piVar2 = *(int **)(*(int *)(param_2 + 0x1c) + 8);
        if (piVar2 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
        }
        (**(code **)(*world::objectTemplateManager + 0x44))
                  (world::objectTemplateManager,*(undefined4 *)(iVar4 + 0x4c));
      }
      dVar12 = 0.0;
      do {
        if ((io::InputHandler::mNumConsoleKeys == 0) &&
           (io::InputHandler::mHead == io::InputHandler::mTail)) {
          cVar7 = '\0';
        }
        else {
          if (0xff < io::InputHandler::mHead) {
            io::InputHandler::mHead = 0;
          }
          uVar5 = (ulonglong)io::InputHandler::mNumConsoleKeys;
          iVar4 = io::InputHandler::mHead + 1;
          cVar7 = (&io::InputHandler::mConsoleBuffer)[io::InputHandler::mHead];
          io::InputHandler::mNumConsoleKeys = (uint)(uVar5 - 1);
          io::InputHandler::mHead = iVar4;
          if ((longlong)(uVar5 - 1) < 0) {
            io::InputHandler::mNumConsoleKeys = 0;
          }
        }
        addKeyUp(param_2,cVar7,0,in_r7);
        if (cVar7 == ' ') {
          param_2[0x5e] = SUB81((ulonglong)(LZCOUNT((uint)(byte)param_2[0x5e]) << 0x20) >> 0x25,0);
          *(float *)(param_2 + 0x4c) = (float)dVar12;
          *(float *)(param_2 + 0x44) = (float)dVar12;
          *(float *)(param_2 + 0x48) = (float)dVar12;
          *(float *)(param_2 + 0x40) = (float)dVar12;
        }
      } while (cVar7 != '\0');
      cVar7 = (**(code **)(*piVar6 + 0x28))(piVar6,0x2f);
      if (cVar7 != '\0') {
        uVar8 = 8;
      }
      cVar7 = (**(code **)(*piVar6 + 0x28))(piVar6,0x38);
      if ((cVar7 != '\0') || (cVar7 = (**(code **)(*piVar6 + 0x28))(piVar6,0xb8), cVar7 != '\0')) {
        uVar8 = uVar8 | 1;
      }
      cVar7 = (**(code **)(*piVar6 + 0x28))(piVar6,0x1d);
      if ((cVar7 != '\0') || (cVar7 = (**(code **)(*piVar6 + 0x28))(piVar6,0x9d), cVar7 != '\0')) {
        uVar8 = uVar8 | 2;
      }
      cVar7 = (**(code **)(*piVar6 + 0x28))(piVar6,0x2a);
      if ((cVar7 != '\0') || (cVar7 = (**(code **)(*piVar6 + 0x28))(piVar6,0x36), cVar7 != '\0')) {
        uVar8 = uVar8 | 4;
      }
      (**(code **)(*piVar6 + 0x28))(piVar6,0x3b);
      (**(code **)(*piVar6 + 0x28))(piVar6,0x3c);
      (**(code **)(*piVar6 + 0x28))(piVar6,0x3d);
      (**(code **)(*piVar6 + 0x28))(piVar6,0x3e);
      (**(code **)(*piVar6 + 0x28))(piVar6,0x3f);
      (**(code **)(*piVar6 + 0x28))(piVar6,0x40);
      (**(code **)(*piVar6 + 0x28))(piVar6,0x41);
      (**(code **)(*piVar6 + 0x28))(piVar6,0x42);
      (**(code **)(*piVar6 + 0x28))(piVar6,0x43);
      (**(code **)(*piVar6 + 0x28))(piVar6,0x44);
      (**(code **)(*piVar6 + 0x28))(piVar6,0x57);
      (**(code **)(*piVar6 + 0x28))(piVar6,0x58);
      (**(code **)(*piVar6 + 0x28))(piVar6,0xc9);
      (**(code **)(*piVar6 + 0x28))(piVar6,0xd1);
      (**(code **)(*piVar6 + 0x28))(piVar6,0xcb);
      (**(code **)(*piVar6 + 0x28))(piVar6,0xcd);
      (**(code **)(*piVar6 + 0x28))(piVar6,200);
      (**(code **)(*piVar6 + 0x28))(piVar6,0xd0);
      piVar6 = (int *)(**(code **)(*io::inputDeviceManager + 0x10))(io::inputDeviceManager,1);
      if (piVar6 != (int *)0x0) {
        cVar7 = (**(code **)(*piVar6 + 0x4c))(piVar6,1);
        if (cVar7 == '\0') {
          param_2[0x60] = (GameInput)0x0;
        }
        else if (param_2[0x60] == (GameInput)0x0) {
          param_2[0x60] = (GameInput)0x1;
          *(float *)(param_2 + 100) = 0.2;
        }
        else {
          fVar1 = *(float *)(param_2 + 100);
          *(float *)(param_2 + 100) = (float)((double)fVar1 - dVar9);
          if ((float)((double)fVar1 - dVar9) <= 0.0) {
            uVar8 = uVar8 + 0x10;
          }
        }
      }
      if (piVar6 != (int *)0x0) {
        dVar12 = (double)*(float *)(param_2 + 0x50);
        if ((uVar8 & 4) != 0) {
          *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0x58);
        }
        if ((uVar8 & 2) != 0) {
          *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0x54);
        }
        dVar10 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6,0,0);
        dVar11 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6,1,0);
        fVar1 = (float)(dVar9 * dVar10) / *(float *)(param_2 + 0x50);
        fVar3 = (float)(dVar9 * -dVar11) / *(float *)(param_2 + 0x50);
        if (param_2[0x5f] != (GameInput)0x0) {
          fVar3 = -fVar3;
        }
        if (param_2[0x5e] == (GameInput)0x0) {
          *in_r6 = 0.0;
          in_r6[1] = 0.0;
          in_r6[2] = 0.0;
          in_r6[3] = 0.0;
          in_r6[4] = 0.0;
          in_r6[5] = 0.0;
          in_r6[6] = 0.0;
          in_r6[7] = 0.0;
          in_r6[8] = 0.0;
          in_r6[9] = 0.0;
          in_r6[10] = 0.0;
          in_r6[0xb] = 0.0;
          in_r6[0xc] = 0.0;
          in_r6[0xd] = 0.0;
          in_r6[0xe] = 0.0;
          in_r6[0xf] = 0.0;
          in_r6[0x10] = 0.0;
          in_r6[0x11] = 0.0;
          in_r6[0x12] = 0.0;
          in_r6[0x13] = 0.0;
          in_r6[0x14] = 0.0;
          in_r6[0x15] = 0.0;
          in_r6[0x16] = 0.0;
          in_r6[0x17] = 0.0;
          in_r6[0x18] = 0.0;
          in_r6[0x19] = 0.0;
          in_r6[0x1a] = 0.0;
          in_r6[0x1b] = 0.0;
          in_r6[0x1c] = 0.0;
          in_r6[0x1d] = 0.0;
          in_r6[0x1e] = 0.0;
          in_r6[0x1f] = 0.0;
          in_r6[0x20] = 0.0;
          in_r6[0x21] = 0.0;
          in_r6[0x22] = 0.0;
          in_r6[0x23] = 0.0;
          in_r6[0x24] = 0.0;
          in_r6[0x25] = 0.0;
          in_r6[0x26] = 0.0;
          in_r6[0x27] = 0.0;
          in_r6[0x28] = 0.0;
          in_r6[0x29] = 0.0;
          in_r6[0x2a] = 0.0;
          in_r6[0x2b] = 0.0;
          in_r6[0x2c] = 0.0;
          in_r6[0x2d] = 0.0;
          in_r6[0x2e] = 0.0;
          in_r6[0x2f] = 0.0;
          in_r6[0x30] = 0.0;
          in_r6[0x31] = 0.0;
          in_r6[0x32] = 0.0;
          in_r6[0x33] = 0.0;
          in_r6[0x34] = 0.0;
          in_r6[0x35] = 0.0;
          in_r6[0x36] = 0.0;
          *(float *)param_4 = 0.0;
          *(float *)(param_4 + 4) = 0.0;
          *(float *)(param_4 + 8) = 0.0;
          *(float *)(param_4 + 0xc) = 0.0;
          *(float *)(param_4 + 0x10) = 0.0;
          *(float *)(param_4 + 0x14) = 0.0;
          *(float *)(param_4 + 0x18) = 0.0;
          *(float *)(param_4 + 0x1c) = 0.0;
          *(float *)(param_4 + 0x20) = 0.0;
          *(float *)(param_4 + 0x24) = 0.0;
          *(float *)(param_4 + 0x28) = 0.0;
          *(float *)(param_4 + 0x2c) = 0.0;
          *(float *)(param_4 + 0x30) = 0.0;
          *(float *)(param_4 + 0x34) = 0.0;
          *(float *)(param_4 + 0x38) = 0.0;
          *(float *)(param_4 + 0x3c) = 0.0;
          *(float *)(param_4 + 0x40) = 0.0;
          *(float *)(param_4 + 0x44) = 0.0;
          *(float *)(param_4 + 0x48) = 0.0;
          *(float *)(param_4 + 0x4c) = 0.0;
          *(float *)(param_4 + 0x50) = 0.0;
          *(float *)(param_4 + 0x54) = 0.0;
          *(float *)(param_4 + 0x58) = 0.0;
          *(float *)(param_4 + 0x5c) = 0.0;
          *(float *)(param_4 + 0x60) = 0.0;
          *(float *)(param_4 + 100) = 0.0;
          *(float *)(param_4 + 0x68) = 0.0;
          *(float *)(param_4 + 0x6c) = 0.0;
          *(float *)(param_4 + 0x70) = 0.0;
          *(float *)(param_4 + 0x74) = 0.0;
          *(float *)(param_4 + 0x78) = 0.0;
          *(float *)(param_4 + 0x7c) = 0.0;
          *(float *)(param_4 + 0x80) = 0.0;
          *(float *)(param_4 + 0x84) = 0.0;
          *(float *)(param_4 + 0x88) = 0.0;
          *(float *)(param_4 + 0x8c) = 0.0;
          *(float *)(param_4 + 0x90) = 0.0;
          *(float *)(param_4 + 0x94) = 0.0;
          *(float *)(param_4 + 0x98) = 0.0;
          *(float *)(param_4 + 0x9c) = 0.0;
          *(float *)(param_4 + 0xa0) = 0.0;
          *(float *)(param_4 + 0xa4) = 0.0;
          *(float *)(param_4 + 0xa8) = 0.0;
          *(float *)(param_4 + 0xac) = 0.0;
          *(float *)(param_4 + 0xb0) = 0.0;
          *(float *)(param_4 + 0xb4) = 0.0;
          *(float *)(param_4 + 0xb8) = 0.0;
        }
        else {
          fVar1 = 0.0;
          fVar3 = fVar1;
        }
        addMousePos((double)(*(float *)(param_2 + 0x40) + fVar1),
                    (double)(*(float *)(param_2 + 0x44) + fVar3),param_2);
        cVar7 = (**(code **)(*piVar6 + 0x50))(piVar6,1);
        if (cVar7 != '\0') {
          addMouseLeft((ObjectEditor2 *)param_2,1,uVar8,in_r7);
        }
        cVar7 = (**(code **)(*piVar6 + 0x54))(piVar6,1);
        if (cVar7 != '\0') {
          addMouseLeft((ObjectEditor2 *)param_2,0,uVar8,in_r7);
        }
        cVar7 = (**(code **)(*piVar6 + 0x50))(piVar6,2);
        if (cVar7 != '\0') {
          addMouseRight((ObjectEditor2 *)param_2,1,uVar8,in_r7);
        }
        cVar7 = (**(code **)(*piVar6 + 0x54))(piVar6,2);
        if (cVar7 != '\0') {
          addMouseRight((ObjectEditor2 *)param_2,0,uVar8,in_r7);
        }
        *(float *)(param_2 + 0x50) = (float)dVar12;
      }
    }
  }
  return;
}


