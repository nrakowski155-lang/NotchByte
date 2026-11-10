// rea decompile_all
// name: FUN_1001a1508
// address: 0x1001a1508
// body: available
// range: 0x1001a1508-0x1001a16df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_1001a1508(Cache param_1,ulong param_2,undefined8 param_3,byte *param_4,undefined *param_5,
             class_t **param_6)

{
  byte bVar1;
  class_t **ppcVar2;
  ulong uVar3;
  byte *pbVar4;
  char *pcVar5;
  char *extraout_x8;
  byte *unaff_x19;
  class_t **unaff_x20;
  long unaff_x21;
  long lVar6;
  long unaff_x22;
  long unaff_x23;
  class_t **unaff_x24;
  long unaff_x27;
  undefined1 *unaff_x29;
  undefined8 unaff_x30;
  Implementation IVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  pbVar4 = (byte *)0xe800000000000000;
  ppcVar2 = (class_t **)0x65646f4d6f6d6564;
  pcVar5 = (char *)(param_2 & 0xff);
  lVar6 = unaff_x21;
  switch(pcVar5) {
  case (char *)0x0:
    goto switchD_1001a1538_caseD_0;
  default:
    ppcVar2 = (class_t **)0x10;
  case (char *)0x34:
  case (char *)0x42:
  case (char *)0x5c:
  case (char *)0x6a:
  case (char *)0xaa:
  case (char *)0xc4:
  case (char *)0xd2:
  case (char *)0xee:
    ppcVar2 = (class_t **)((ulong)ppcVar2 & 0xffffffffffff | 0xd000000000000000);
    goto switchD_1001a1538_caseD_ea;
  case (char *)0x2:
    pcVar5 = "preferRoundButtons";
    break;
  case (char *)0x3:
    pcVar5 = "notchWidthFineTune";
    break;
  case (char *)0x4:
    pcVar5 = "notchHeightFineTune";
  case (char *)0x4a:
  case (char *)0x72:
  case (char *)0xb2:
  case (char *)0xda:
  case (char *)0xf6:
    pbVar4 = (byte *)((ulong)(pcVar5 + -0x20) | 0x8000000000000000);
    pcVar5 = (char *)0xd000000000000010;
    goto switchD_1001a1538_caseD_e5;
  case (char *)0x5:
  case (char *)0xb0:
    pbVar4 = (byte *)0x80000001005a8d90;
    pcVar5 = (char *)0x10;
  case (char *)0xb9:
  case (char *)0xe1:
  case (char *)0xfd:
    pcVar5 = (char *)((ulong)pcVar5 | 0xd000000000000000);
    goto switchD_1001a1538_caseD_29;
  case (char *)0x6:
    pbVar4 = (byte *)0x746e6563;
  case (char *)0xf8:
    pbVar4 = (byte *)((ulong)pbVar4 & 0xffffffffffff | 0xec00000000000000);
    ppcVar2 = (class_t **)0x7274;
switchD_1001a1538_caseD_18:
    auVar18._0_8_ = (ulong)ppcVar2 & 0xffff | 0x73756c736e610000;
    auVar18._8_8_ = pbVar4;
    return auVar18;
  case (char *)0x7:
    pbVar4 = (byte *)0xea0000000000657a;
    ppcVar2 = (class_t **)0x6168;
  case (char *)0xcc:
    auVar15._0_8_ = (ulong)ppcVar2 & 0xffff | 0x6953656c646e0000;
    auVar15._8_8_ = pbVar4;
    return auVar15;
  case (char *)0x8:
  case (char *)0x50:
    pbVar4 = (byte *)0x6461;
  case (char *)0x16:
    pbVar4 = (byte *)((ulong)pbVar4 & 0xffffffffffff | 0xee00676e69640000);
    ppcVar2 = (class_t **)0x6f63;
    goto switchD_1001a1538_caseD_12;
  case (char *)0x9:
    auVar13._8_8_ = 0x80000001005a8db0;
    auVar13._0_8_ = 0xd000000000000011;
    return auVar13;
  case (char *)0xa:
    auVar19._8_8_ = 0xee00736369747061;
    auVar19._0_8_ = 0x48656c6261736964;
    return auVar19;
  case (char *)0xb:
    pcVar5 = "enableOnNonNotchScreens";
  case (char *)0x26:
  case (char *)0x3a:
  case (char *)0x4e:
  case (char *)0x62:
  case (char *)0x76:
  case (char *)0x8a:
  case (char *)0x92:
  case (char *)0x9a:
  case (char *)0xa2:
  case (char *)0xb6:
  case (char *)0xca:
  case (char *)0xde:
  case (char *)0xe6:
  case (char *)0xfa:
    auVar10._8_8_ = (ulong)(pcVar5 + -0x20) | 0x8000000000000000;
    auVar10._0_8_ = 0xd000000000000017;
    return auVar10;
  case (char *)0xc:
    auVar12._8_8_ = 0x80000001005a8df0;
    auVar12._0_8_ = 0xd00000000000001d;
    return auVar12;
  case (char *)0xd:
  case (char *)0xf0:
    ppcVar2 = (class_t **)0xd000000000000010;
    pcVar5 = "lockNNWhenTyping";
    goto switchD_1001a1538_caseD_e4;
  case (char *)0xe:
  case (char *)0xec:
    pcVar5 = 
    "fX8pYuFPCeX2j6bLw1OkJ56GeALnQOh5FUd76o2VRgwMC1q1Bgiia4cZYbdu9a\nSF1hVYX1BAsatSQpaAkKyuXh4lrXiK6UFEt4OLSFSohbbV/1boG9j3CPgNUOMulw\nAoeRgc81iFey0CE6bLLP1tXKmU0Hfo5xKus7/QgsrSNslqWNr3pKV/H8cE1Atvtf\npQIDAQAB\n-----END PUBLIC KEY-----\n"
    ;
  case (char *)0x2a:
  case (char *)0x52:
  case (char *)0x7a:
  case (char *)0xba:
  case (char *)0xe2:
  case (char *)0xfe:
    pbVar4 = (byte *)((ulong)(pcVar5 + 0xe30) | 0x8000000000000000);
    ppcVar2 = (class_t **)0xd000000000000014;
switchD_1001a1538_caseD_0:
    auVar9._8_8_ = pbVar4;
    auVar9._0_8_ = ppcVar2;
    return auVar9;
  case (char *)0x11:
    goto switchD_1001a1538_caseD_11;
  case (char *)0x12:
  case (char *)0x14:
  case (char *)0x19:
  case (char *)0xdc:
    goto switchD_1001a1538_caseD_12;
  case (char *)0x13:
  case (char *)0x1d:
    goto switchD_1001a1538_caseD_13;
  case (char *)0x15:
    goto switchD_1001a1538_caseD_15;
  case (char *)0x18:
    goto switchD_1001a1538_caseD_18;
  case (char *)0x1a:
  case (char *)0x1b:
  case (char *)0x64:
  case (char *)0x71:
  case (char *)0xb1:
  case (char *)0xd9:
  case (char *)0xf5:
    goto switchD_1001a1538_caseD_1a;
  case (char *)0x1c:
    register0x00000008 = (BADSPACEBASE *)&stack0xffffffffffffffb0;
  case (char *)0x17:
    *(class_t ***)((long)register0x00000008 + 0x30) = unaff_x20;
    *(byte **)((long)register0x00000008 + 0x38) = unaff_x19;
    *(undefined1 **)((long)register0x00000008 + 0x40) = unaff_x29;
    *(undefined8 *)((long)register0x00000008 + 0x48) = unaff_x30;
switchD_1001a1538_caseD_13:
    unaff_x29 = (undefined1 *)((long)register0x00000008 + 0x40);
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x20);
    unaff_x22 = unaff_x21;
switchD_1001a1538_caseD_c8:
    unaff_x24 = unaff_x20;
switchD_1001a1538_caseD_15:
    unaff_x20 = ppcVar2;
switchD_1001a1538_caseD_1f:
    ppcVar2 = &objc::class_t::_TtC9NotchNook19ExpandedNoteManager.superclass;
switchD_1001a1538_caseD_1a:
    unaff_x19 = (byte *)(ppcVar2 + 0xfa);
    FUN_1000025c4(unaff_x19,0xe800000000000000);
    unaff_x27 = *(long *)(unaff_x19 + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(unaff_x27 + 0x40));
    pcVar5 = extraout_x8;
switchD_1001a1538_caseD_b4:
    unaff_x23 = (long)register0x00000008 - ((ulong)(pcVar5 + 0xf) & 0xfffffffffffffff0);
    FUN_10003655c(unaff_x20,(class_rw_t *)unaff_x20[3]);
    FUN_1001a2ba4();
switchD_1001a1538_caseD_28:
switchD_1001a1538_caseD_88:
    param_4 = unaff_x19;
    Swift::Encoder::_container();
    ppcVar2 = (class_t **)(ulong)*(byte *)unaff_x24;
    unaff_x29[-0x60] = 0;
    pbVar4 = unaff_x29 + -0x60;
    unaff_x19 = param_4;
switchD_1001a1538_caseD_74:
    unaff_x21 = unaff_x22;
    Swift::KeyedEncodingContainer::_encode(ppcVar2,pbVar4,param_4);
    unaff_x22 = unaff_x21;
switchD_1001a1538_caseD_d8:
    if (unaff_x21 == 0) {
      unaff_x29[-0x60] = *(byte *)((long)unaff_x24 + 1);
      unaff_x29[-0x41] = 1;
switchD_1001a1538_caseD_8d:
      FUN_1001a2c64();
      param_5 = &DAT_100714e58;
      param_6 = ppcVar2;
switchD_1001a1538_caseD_60:
      unaff_x21 = unaff_x22;
      Swift::KeyedEncodingContainer::_encode
                (unaff_x29 + -0x60,unaff_x29 + -0x41,unaff_x19,param_5,param_6);
      unaff_x22 = unaff_x21;
switchD_1001a1538_caseD_48:
      if (unaff_x21 == 0) {
        ppcVar2 = (class_t **)(ulong)*(byte *)((long)unaff_x24 + 2);
        unaff_x29[-0x60] = 2;
        pbVar4 = unaff_x29 + -0x60;
switchD_1001a1538_caseD_4c:
        Swift::KeyedEncodingContainer::_encode(ppcVar2,pbVar4,unaff_x19);
        if (unaff_x22 == 0) {
          param_1 = (Cache)unaff_x24[1];
          unaff_x22 = 0;
switchD_1001a1538_caseD_fc:
          unaff_x29[-0x60] = 3;
          ppcVar2 = (class_t **)(unaff_x29 + -0x60);
switchD_1001a1538_caseD_3e:
          pbVar4 = unaff_x19;
          unaff_x19 = pbVar4;
switchD_1001a1538_caseD_38:
          Swift::KeyedEncodingContainer::_encode(param_1,ppcVar2,pbVar4);
          if (unaff_x22 == 0) {
            IVar7 = (Implementation)unaff_x24[2];
            unaff_x29[-0x60] = 4;
            Swift::KeyedEncodingContainer::_encode(IVar7,unaff_x29 + -0x60,unaff_x19);
            unaff_x21 = 0;
switchD_1001a1538_caseD_24:
            param_4 = unaff_x19;
            unaff_x19 = param_4;
            if (unaff_x21 == 0) {
              ppcVar2 = (class_t **)(ulong)*(byte *)(unaff_x24 + 3);
              unaff_x29[-0x60] = 5;
              pbVar4 = unaff_x29 + -0x60;
              unaff_x22 = 0;
switchD_1001a1538_caseD_94:
              lVar6 = unaff_x22;
              Swift::KeyedEncodingContainer::_encode(ppcVar2,pbVar4,param_4);
              unaff_x22 = lVar6;
switchD_1001a1538_caseD_e0:
              unaff_x21 = unaff_x22;
              param_4 = unaff_x19;
              unaff_x19 = param_4;
              if (lVar6 == 0) {
                ppcVar2 = (class_t **)(ulong)*(byte *)((long)unaff_x24 + 0x19);
                unaff_x29[-0x60] = 6;
                pbVar4 = unaff_x29 + -0x60;
switchD_1001a1538_caseD_95:
                Swift::KeyedEncodingContainer::_encode(ppcVar2,pbVar4,param_4);
switchD_1001a1538_caseD_3d:
                if (unaff_x21 == 0) {
                  uVar8 = unaff_x24[4];
                  *(class_t **)(unaff_x29 + -0x58) = unaff_x24[5];
                  *(undefined8 *)(unaff_x29 + -0x60) = uVar8;
                  unaff_x29[-0x41] = 7;
                  unaff_x20 = (class_t **)0x0;
                  FUN_100002820(0);
                  ppcVar2 = (class_t **)&DAT_10076b7e0;
                  unaff_x22 = 0;
switchD_1001a1538_caseD_3c:
                  pbVar4 = unaff_x19;
                  FUN_1001a2ca4(ppcVar2,PTR_CoreGraphics____C__CGSize_>Swift__Encodable_100703160);
                  Swift::KeyedEncodingContainer::_encode
                            (unaff_x29 + -0x60,unaff_x29 + -0x41,pbVar4,unaff_x20,ppcVar2);
                  unaff_x19 = pbVar4;
                  if (unaff_x22 == 0) {
                    param_1 = (Cache)unaff_x24[6];
                    unaff_x29[-0x60] = 8;
                    ppcVar2 = (class_t **)(unaff_x29 + -0x60);
                    unaff_x21 = 0;
switchD_1001a1538_caseD_b8:
                    Swift::KeyedEncodingContainer::_encode(param_1,ppcVar2,pbVar4);
                    if (unaff_x21 == 0) {
                      ppcVar2 = (class_t **)(ulong)*(byte *)(unaff_x24 + 7);
                      unaff_x22 = 0;
switchD_1001a1538_caseD_a4:
                      pcVar5 = (char *)0x9;
switchD_1001a1538_caseD_8e:
                      unaff_x29[-0x60] = (char)pcVar5;
                      pbVar4 = unaff_x29 + -0x60;
switchD_1001a1538_caseD_3f:
                      Swift::KeyedEncodingContainer::_encode(ppcVar2,pbVar4,unaff_x19);
                      if (unaff_x22 == 0) {
                        bVar1 = *(byte *)((long)unaff_x24 + 0x39);
                        unaff_x29[-0x60] = 10;
                        Swift::KeyedEncodingContainer::_encode(bVar1,unaff_x29 + -0x60,unaff_x19);
                        bVar1 = *(byte *)((long)unaff_x24 + 0x3a);
                        unaff_x29[-0x60] = 0xb;
                        Swift::KeyedEncodingContainer::_encode(bVar1,unaff_x29 + -0x60,unaff_x19);
                        bVar1 = *(byte *)((long)unaff_x24 + 0x3b);
                        unaff_x29[-0x60] = 0xc;
                        Swift::KeyedEncodingContainer::_encode(bVar1,unaff_x29 + -0x60,unaff_x19);
                        uVar3 = (ulong)*(byte *)((long)unaff_x24 + 0x3c);
                        unaff_x29[-0x60] = 0xd;
                        Swift::KeyedEncodingContainer::_encode(uVar3,unaff_x29 + -0x60,unaff_x19);
                        unaff_x29[-0x60] = *(byte *)((long)unaff_x24 + 0x3d);
                        unaff_x29[-0x41] = 0xe;
                        FUN_1001a2ce4();
                        Swift::KeyedEncodingContainer::_encode
                                  (unaff_x29 + -0x60,unaff_x29 + -0x41,unaff_x19,&DAT_10070f2f0,
                                   uVar3);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    (**(code **)(unaff_x27 + 8))(unaff_x23,unaff_x19);
    auVar21._8_8_ = unaff_x19;
    auVar21._0_8_ = unaff_x23;
    return auVar21;
  case (char *)0x1e:
    goto switchD_1001a1538_caseD_1e;
  case (char *)0x1f:
  case (char *)0x49:
    goto switchD_1001a1538_caseD_1f;
  case (char *)0x24:
    goto switchD_1001a1538_caseD_24;
  case (char *)0x25:
  case (char *)0x39:
  case (char *)0x4d:
  case (char *)0x61:
  case (char *)0x75:
  case (char *)0x89:
  case (char *)0x91:
  case (char *)0x99:
  case (char *)0xa1:
  case (char *)0xb5:
  case (char *)0xc9:
  case (char *)0xdd:
  case (char *)0xf9:
    goto switchD_1001a1538_caseD_25;
  case (char *)0x28:
    goto switchD_1001a1538_caseD_28;
  case (char *)0x29:
  case (char *)0x51:
  case (char *)0x79:
    goto switchD_1001a1538_caseD_29;
  case (char *)0x32:
  case (char *)0x5a:
  case (char *)0x82:
  case (char *)0xc2:
    goto switchD_1001a1538_caseD_32;
  case (char *)0x38:
    goto switchD_1001a1538_caseD_38;
  case (char *)0x3c:
    goto switchD_1001a1538_caseD_3c;
  case (char *)0x3d:
  case (char *)0x65:
  case (char *)0x9d:
  case (char *)0xf1:
    goto switchD_1001a1538_caseD_3d;
  case (char *)0x3e:
  case (char *)0x66:
  case (char *)0x8c:
  case (char *)0x96:
  case (char *)0x9e:
  case (char *)0xa6:
  case (char *)0xce:
  case (char *)0xf2:
    goto switchD_1001a1538_caseD_3e;
  case (char *)0x3f:
  case (char *)0x67:
  case (char *)0x8f:
  case (char *)0x97:
  case (char *)0x9f:
  case (char *)0xa7:
  case (char *)0xcf:
  case (char *)0xf3:
    goto switchD_1001a1538_caseD_3f;
  case (char *)0x48:
    goto switchD_1001a1538_caseD_48;
  case (char *)0x4c:
    goto switchD_1001a1538_caseD_4c;
  case (char *)0x60:
    goto switchD_1001a1538_caseD_60;
  case (char *)0x74:
    goto switchD_1001a1538_caseD_74;
  case (char *)0x78:
    goto switchD_1001a1538_caseD_78;
  case (char *)0x84:
    goto switchD_1001a1538_caseD_84;
  case (char *)0x88:
  case (char *)0x90:
  case (char *)0x98:
  case (char *)0xa0:
    goto switchD_1001a1538_caseD_88;
  case (char *)0x8d:
    goto switchD_1001a1538_caseD_8d;
  case (char *)0x8e:
    goto switchD_1001a1538_caseD_8e;
  case (char *)0x94:
    goto switchD_1001a1538_caseD_94;
  case (char *)0x95:
  case (char *)0xa5:
  case (char *)0xcd:
    goto switchD_1001a1538_caseD_95;
  case (char *)0xa4:
  case (char *)0xf4:
    goto switchD_1001a1538_caseD_a4;
  case (char *)0xb4:
    goto switchD_1001a1538_caseD_b4;
  case (char *)0xb8:
    goto switchD_1001a1538_caseD_b8;
  case (char *)0xc8:
    goto switchD_1001a1538_caseD_c8;
  case (char *)0xd8:
    goto switchD_1001a1538_caseD_d8;
  case (char *)0xe0:
    goto switchD_1001a1538_caseD_e0;
  case (char *)0xe4:
    goto switchD_1001a1538_caseD_e4;
  case (char *)0xe5:
    goto switchD_1001a1538_caseD_e5;
  case (char *)0xea:
    goto switchD_1001a1538_caseD_ea;
  case (char *)0xfc:
    goto switchD_1001a1538_caseD_fc;
  }
  pbVar4 = (byte *)((ulong)(pcVar5 + -0x20) | 0x8000000000000000);
  ppcVar2 = (class_t **)0xd000000000000012;
switchD_1001a1538_caseD_78:
  auVar14._8_8_ = pbVar4;
  auVar14._0_8_ = ppcVar2;
  return auVar14;
switchD_1001a1538_caseD_ea:
  pcVar5 = 
  "fX8pYuFPCeX2j6bLw1OkJ56GeALnQOh5FUd76o2VRgwMC1q1Bgiia4cZYbdu9a\nSF1hVYX1BAsatSQpaAkKyuXh4lrXiK6UFEt4OLSFSohbbV/1boG9j3CPgNUOMulw\nAoeRgc81iFey0CE6bLLP1tXKmU0Hfo5xKus7/QgsrSNslqWNr3pKV/H8cE1Atvtf\npQIDAQAB\n-----END PUBLIC KEY-----\n"
  ;
switchD_1001a1538_caseD_32:
  pcVar5 = pcVar5 + 0xd30;
  goto switchD_1001a1538_caseD_84;
switchD_1001a1538_caseD_12:
  ppcVar2 = (class_t **)((ulong)ppcVar2 & 0xffff00000000ffff | 0x6e65746e0000);
switchD_1001a1538_caseD_1e:
  auVar20._0_8_ = (ulong)ppcVar2 & 0xffffffffffff | 0x5074000000000000;
  auVar20._8_8_ = pbVar4;
  return auVar20;
switchD_1001a1538_caseD_29:
  ppcVar2 = (class_t **)((ulong)pcVar5 | 6);
switchD_1001a1538_caseD_11:
  auVar16._8_8_ = pbVar4;
  auVar16._0_8_ = ppcVar2;
  return auVar16;
switchD_1001a1538_caseD_e5:
  ppcVar2 = (class_t **)((ulong)pcVar5 | 3);
switchD_1001a1538_caseD_25:
  auVar11._8_8_ = pbVar4;
  auVar11._0_8_ = ppcVar2;
  return auVar11;
switchD_1001a1538_caseD_84:
switchD_1001a1538_caseD_e4:
  auVar17._8_8_ = (ulong)(pcVar5 + -0x20) | 0x8000000000000000;
  auVar17._0_8_ = ppcVar2;
  return auVar17;
}

