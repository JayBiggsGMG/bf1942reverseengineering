/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkableStats::initGraphs
 * Entry: 0028097c
 * Naming: semantic
 */


/* dice::ref2::io::NetworkableStats::initGraphs() */

void dice::ref2::io::NetworkableStats::initGraphs(void)

{
  SimpleLineGraphD3D *pSVar1;
  SimpleBlockGraphD3D *pSVar2;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  
  pSVar1 = operator_new(0x58);
  if (pSVar1 != (SimpleLineGraphD3D *)0x0) {
    rend::SimpleLineGraphD3D::SimpleLineGraphD3D(pSVar1,200);
  }
  local_e8 = 0xfa00000190;
  local_e0 = 0x1c2000001e0;
  m_inPacketGraph = pSVar1;
  (**(code **)(*(int *)pSVar1 + 4))(pSVar1,&local_e8);
  (**(code **)(*(int *)m_inPacketGraph + 0xc))(m_inPacketGraph,0xff0000ff,0xff0000ff,0xff0000ff);
  (**(code **)(*(int *)m_inPacketGraph + 0x18))(0,0x4082c00000000000);
  (**(code **)(*(int *)m_inPacketGraph + 0x1c))(m_inPacketGraph,1);
  (**(code **)(*(int *)m_inPacketGraph + 0x14))(0,0x40b4000000000000);
  (**(code **)(*(int *)m_inPacketGraph + 0x2c))(m_inPacketGraph,1);
  (*(code *)**(undefined4 **)m_inPacketGraph)(0x3ff0000000000000);
  pSVar1 = operator_new(0x58);
  if (pSVar1 != (SimpleLineGraphD3D *)0x0) {
    rend::SimpleLineGraphD3D::SimpleLineGraphD3D(pSVar1,200);
  }
  local_d8 = 0xfa00000190;
  local_d0 = 0x1c2000001e0;
  m_outPacketGraph = pSVar1;
  (**(code **)(*(int *)pSVar1 + 4))(pSVar1,&local_d8);
  (**(code **)(*(int *)m_outPacketGraph + 0xc))(m_outPacketGraph,0xffff,0xffff,0xff00ffff);
  (**(code **)(*(int *)m_outPacketGraph + 0x18))(0,0x4082c00000000000);
  (**(code **)(*(int *)m_outPacketGraph + 0x1c))(m_outPacketGraph,1);
  (**(code **)(*(int *)m_outPacketGraph + 0x14))(0,0x40b4000000000000);
  (*(code *)**(undefined4 **)m_outPacketGraph)(0x3ff0000000000000);
  pSVar1 = operator_new(0x58);
  if (pSVar1 != (SimpleLineGraphD3D *)0x0) {
    rend::SimpleLineGraphD3D::SimpleLineGraphD3D(pSVar1,200);
  }
  local_c8 = 500;
  local_c0 = 0xc800000244;
  m_sentGraph = pSVar1;
  (**(code **)(*(int *)pSVar1 + 4))(pSVar1,&local_c8);
  (**(code **)(*(int *)m_sentGraph + 0xc))(m_sentGraph,0xff6464ff,0xff6464ff,0xff6464ff);
  (**(code **)(*(int *)m_sentGraph + 0x18))(0,0x4028000000000000);
  (**(code **)(*(int *)m_sentGraph + 0x1c))(m_sentGraph,1);
  (**(code **)(*(int *)m_sentGraph + 0x14))(0,0x4028000000000000);
  (*(code *)**(undefined4 **)m_sentGraph)(0x3ff0000000000000);
  pSVar1 = operator_new(0x58);
  if (pSVar1 != (SimpleLineGraphD3D *)0x0) {
    rend::SimpleLineGraphD3D::SimpleLineGraphD3D(pSVar1,200);
  }
  local_b8 = 500;
  local_b0 = 0xc800000244;
  m_rcvdGraph = pSVar1;
  (**(code **)(*(int *)pSVar1 + 4))(pSVar1,&local_b8);
  (**(code **)(*(int *)m_rcvdGraph + 0xc))(m_rcvdGraph,0x64ff64ff,0x64ff64ff,0x64ff64ff);
  (**(code **)(*(int *)m_rcvdGraph + 0x18))(0,0x4028000000000000);
  (**(code **)(*(int *)m_rcvdGraph + 0x1c))(m_rcvdGraph,1);
  (**(code **)(*(int *)m_rcvdGraph + 0x14))(0,0x4028000000000000);
  (*(code *)**(undefined4 **)m_rcvdGraph)(0x3ff0000000000000);
  pSVar1 = operator_new(0x58);
  if (pSVar1 != (SimpleLineGraphD3D *)0x0) {
    rend::SimpleLineGraphD3D::SimpleLineGraphD3D(pSVar1,100);
  }
  local_a8 = 0xfa000001f4;
  local_a0 = 0x1c200000244;
  m_sentPacketsGraph = pSVar1;
  (**(code **)(*(int *)pSVar1 + 4))(pSVar1,&local_a8);
  (**(code **)(*(int *)m_sentPacketsGraph + 0xc))
            (m_sentPacketsGraph,0xffc8c8ff,0xffc8c8ff,0xffc8c8ff);
  (**(code **)(*(int *)m_sentPacketsGraph + 0x18))(0,0x4028000000000000);
  (**(code **)(*(int *)m_sentPacketsGraph + 0x1c))(m_sentPacketsGraph,1);
  (**(code **)(*(int *)m_sentPacketsGraph + 0x14))(0,0x4059000000000000);
  pSVar1 = operator_new(0x58);
  if (pSVar1 != (SimpleLineGraphD3D *)0x0) {
    rend::SimpleLineGraphD3D::SimpleLineGraphD3D(pSVar1,100);
  }
  local_98 = 0xfa000001f4;
  local_90 = 0x1c200000244;
  m_rcvdPacketsGraph = pSVar1;
  (**(code **)(*(int *)pSVar1 + 4))(pSVar1,&local_98);
  (**(code **)(*(int *)m_rcvdPacketsGraph + 0xc))
            (m_rcvdPacketsGraph,0xc8ffc8ff,0xc8ffc8ff,0xc8ffc8ff);
  (**(code **)(*(int *)m_rcvdPacketsGraph + 0x18))(0,0x4028000000000000);
  (**(code **)(*(int *)m_rcvdPacketsGraph + 0x1c))(m_rcvdPacketsGraph,1);
  (**(code **)(*(int *)m_rcvdPacketsGraph + 0x14))(0,0x4059000000000000);
  pSVar2 = operator_new(0x38);
  if (pSVar2 != (SimpleBlockGraphD3D *)0x0) {
    rend::SimpleBlockGraphD3D::SimpleBlockGraphD3D(pSVar2,400,5);
  }
  local_68 = 0xff;
  local_67 = 0;
  local_66 = 0;
  local_65 = 0xff;
  local_64 = 0;
  local_63 = 0xff;
  local_62 = 0;
  local_61 = 0xff;
  local_60 = 0;
  local_5f = 0;
  local_5e = 0xff;
  local_5d = 0xff;
  local_5c = 0xff;
  local_5b = 0xff;
  local_5a = 0;
  local_59 = 0xff;
  local_58 = 100;
  local_57 = 100;
  local_56 = 100;
  local_55 = 0xff;
  m_rcvdMngrGraph = pSVar2;
  (**(code **)(*(int *)pSVar2 + 8))(pSVar2,&local_68);
  local_88 = 0x1f400000190;
  local_80 = 0x2bc000001e0;
  (**(code **)(*(int *)m_rcvdMngrGraph + 4))(m_rcvdMngrGraph,&local_88);
  (**(code **)(*(int *)m_rcvdMngrGraph + 0x10))(0,0x40b4000000000000);
  pSVar2 = operator_new(0x38);
  if (pSVar2 != (SimpleBlockGraphD3D *)0x0) {
    rend::SimpleBlockGraphD3D::SimpleBlockGraphD3D(pSVar2,400,0xf);
  }
  local_53 = 0xff;
  local_54 = 0;
  local_52 = 0;
  local_51 = 0xff;
  local_50 = 0x32;
  local_4f = 0xff;
  local_4e = 0x32;
  local_4d = 0xff;
  local_4c = 0xff;
  local_4b = 0x32;
  local_4a = 0x32;
  local_49 = 0xff;
  local_48 = 0xff;
  local_47 = 0;
  local_46 = 0;
  local_45 = 0xff;
  local_44 = 0;
  local_43 = 0;
  local_42 = 0xff;
  local_41 = 0xff;
  local_40 = 100;
  local_3f = 0xff;
  local_3e = 100;
  local_3d = 0xff;
  local_3c = 0xff;
  local_3b = 100;
  local_3a = 100;
  local_39 = 0xff;
  local_38 = 0x32;
  local_37 = 0x32;
  local_36 = 0xff;
  local_35 = 0xff;
  local_34 = 0xff;
  local_33 = 0x96;
  local_32 = 0x96;
  local_31 = 0xff;
  local_30 = 100;
  local_2f = 100;
  local_2e = 0xff;
  local_2d = 0xff;
  local_2c = 0x96;
  local_2b = 0x96;
  local_2a = 0xff;
  local_29 = 0xff;
  local_28 = 0x96;
  local_27 = 0xff;
  local_26 = 0x96;
  local_25 = 0xff;
  local_24 = 0xff;
  local_23 = 0;
  local_22 = 0xff;
  local_21 = 0xff;
  local_20 = 0xff;
  local_1f = 0xff;
  local_1e = 0xff;
  local_1d = 0xff;
  local_1c = 0xff;
  local_1b = 0xff;
  local_1a = 0xff;
  local_19 = 0xff;
  m_rcvdGhostGraph = pSVar2;
  (**(code **)(*(int *)pSVar2 + 8))(pSVar2,&local_54);
  local_78 = 0x1f4000001f4;
  local_70 = 0x2bc00000244;
  (**(code **)(*(int *)m_rcvdGhostGraph + 4))(m_rcvdGhostGraph,&local_78);
  (**(code **)(*(int *)m_rcvdGhostGraph + 0x10))(0,0x40b4000000000000);
  return;
}


