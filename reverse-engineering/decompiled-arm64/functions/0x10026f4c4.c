// rea decompile_all
// name: FUN_10026f4c4
// address: 0x10026f4c4
// body: available
// range: 0x10026f4c4-0x10026f63f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

String FUN_10026f4c4(ulong param_1,undefined8 param_2,byte *param_3)

{
  byte *pbVar1;
  undefined1 in_ZR;
  bool bVar2;
  _StringGuts _Var3;
  long lVar4;
  Hasher HVar5;
  byte *pbVar6;
  Hasher unaff_x19;
  byte *unaff_x20;
  byte *pbVar7;
  byte *unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  String SVar32;
  String SVar33;
  undefined1 auStack_70 [80];
  
  HVar5.unknown = &DAT_e500000000000000;
  _Var3.unknown = &DAT_6c69616d65;
  pbVar6 = (byte *)(param_1 & 0xff);
  pbVar7 = _Var3.unknown;
  pbVar1 = HVar5.unknown;
  switch(pbVar6) {
  case (byte *)0x0:
    goto switchD_10026f4f0_caseD_0;
  default:
    HVar5.unknown = (byte *)0xe400000000000000;
  case (byte *)0x26:
  case (byte *)0x40:
  case (byte *)0x4e:
  case (byte *)0x68:
  case (byte *)0x76:
  case (byte *)0xba:
  case (byte *)0xd8:
  case (byte *)0xe0:
    _Var3.unknown = (byte *)0x616e;
  case (byte *)0x22:
    _Var3.unknown = (undefined *)(ulong)((uint)_Var3.unknown & 0xffff | 0x656d0000);
switchD_10026f4f0_caseD_3e:
    SVar8.bridgeObject = HVar5.unknown;
    SVar8.str = _Var3.unknown;
    return SVar8;
  case (byte *)0x2:
  case (byte *)0xd2:
    SVar15.bridgeObject = (void *)0xe700000000000000;
    SVar15.str = (char *)0x65727574636970;
    return SVar15;
  case (byte *)0x3:
    SVar17.bridgeObject = (void *)0xe600000000000000;
    SVar17.str = (char *)0x656c61636f6c;
    return SVar17;
  case (byte *)0x4:
    _Var3.unknown = (byte *)0x636e6f6e;
  case (byte *)0x2e:
  case (byte *)0x56:
  case (byte *)0x7e:
    SVar12.str = (char *)((ulong)_Var3.unknown & 0xffff0000ffffffff | 0x6500000000);
    SVar12.bridgeObject = &DAT_e500000000000000;
    return SVar12;
  case (byte *)0x5:
    HVar5.unknown = (byte *)0xe700000000000000;
    _Var3.unknown = (byte *)0x656c69666f7270;
  case (byte *)0x6c:
    SVar19.bridgeObject = HVar5.unknown;
    SVar19.str = _Var3.unknown;
    return SVar19;
  case (byte *)0x6:
  case (byte *)0x90:
    HVar5.unknown = (byte *)0xe300000000000000;
    _Var3.unknown = (byte *)0x7369;
  case (byte *)0x58:
  case (byte *)0x96:
    SVar21.str = (char *)(ulong)((uint)_Var3.unknown & 0xffff | 0x730000);
    SVar21.bridgeObject = HVar5.unknown;
    return SVar21;
  case (byte *)0x7:
    SVar18.bridgeObject = (void *)0xe300000000000000;
    SVar18.str = (char *)0x627573;
    return SVar18;
  case (byte *)0x8:
    SVar23.bridgeObject = (void *)0xe300000000000000;
    SVar23.str = (char *)0x647561;
    return SVar23;
  case (byte *)0x9:
    _Var3.unknown = (byte *)0x707a61;
    HVar5.unknown = (byte *)0xe300000000000000;
  case (byte *)0xea:
    SVar14.bridgeObject = HVar5.unknown;
    SVar14.str = _Var3.unknown;
    return SVar14;
  case (byte *)0xa:
  case (byte *)0xf6:
    HVar5.unknown = (byte *)0xe300000000000000;
  case (byte *)0x54:
    SVar22.bridgeObject = HVar5.unknown;
    SVar22.str = (char *)0x746169;
    return SVar22;
  case (byte *)0xb:
    SVar11.bridgeObject = (void *)0xe300000000000000;
    SVar11.str = (char *)0x707865;
    return SVar11;
  case (byte *)0xc:
    SVar13.bridgeObject = (void *)0xe200000000000000;
    SVar13.str = (char *)0x6468;
    return SVar13;
  case (byte *)0xd:
    HVar5.unknown = (byte *)0xee00646569666972;
    _Var3.unknown = (byte *)0x6d65;
  case (byte *)0xf0:
    SVar20.str = (char *)((ulong)_Var3.unknown & 0xffff00000000ffff | 0x65765f6c69610000);
    SVar20.bridgeObject = HVar5.unknown;
    return SVar20;
  case (byte *)0xe:
    HVar5.unknown = (byte *)0xea0000000000656d;
    _Var3.unknown = (byte *)0x65766967;
  case (byte *)0x1d:
  case (byte *)0xfd:
    _Var3.unknown = (undefined *)((ulong)_Var3.unknown & 0xffff0000ffffffff | 0x5f6e00000000);
  case (byte *)0x15:
  case (byte *)0x16:
  case (byte *)0x1e:
  case (byte *)0x31:
  case (byte *)0x32:
  case (byte *)0x45:
  case (byte *)0x46:
  case (byte *)0x59:
  case (byte *)0x5a:
  case (byte *)0x6d:
  case (byte *)0x6e:
  case (byte *)0xfe:
    _Var3.unknown = _Var3.unknown | 0x616e000000000000;
switchD_10026f4f0_caseD_a8:
    SVar10.bridgeObject = HVar5.unknown;
    SVar10.str = _Var3.unknown;
    return SVar10;
  case (byte *)0xf:
  case (byte *)0x49:
  case (byte *)0x71:
    HVar5.unknown = (byte *)0xeb00000000656d61;
  case (byte *)0x29:
    SVar16.bridgeObject = HVar5.unknown;
    SVar16.str = (char *)0x6e5f796c696d6166;
    return SVar16;
  case (byte *)0x10:
  case (byte *)0x18:
  case (byte *)0x24:
    HVar5.unknown = (byte *)0xe700000000000000;
  case (byte *)0x1a:
  case (byte *)0x36:
  case (byte *)0x5e:
    _Var3.unknown = (byte *)0x685f7461;
  case (byte *)0xb8:
  case (byte *)0xd0:
    _Var3.unknown = (undefined *)((ulong)_Var3.unknown & 0xffff0000ffffffff | 0x68736100000000);
switchD_10026f4f0_caseD_0:
    SVar9.bridgeObject = HVar5.unknown;
    SVar9.str = _Var3.unknown;
    return SVar9;
  case (byte *)0x28:
    goto switchD_10026f4f0_caseD_28;
  case (byte *)0x2a:
  case (byte *)0x4a:
  case (byte *)0x72:
    goto switchD_10026f4f0_caseD_2a;
  case (byte *)0x2b:
  case (byte *)0x4b:
  case (byte *)0x73:
  case (byte *)0xbc:
  case (byte *)0xbd:
  case (byte *)0xbe:
  case (byte *)0xd5:
  case (byte *)0xd6:
    goto switchD_10026f4f0_caseD_2b;
  case (byte *)0x2c:
    SVar30.bridgeObject = unaff_x20;
    SVar30.str = unaff_x19.unknown;
    return SVar30;
  case (byte *)0x2d:
    goto switchD_10026f4f0_caseD_2d;
  case (byte *)0x30:
    goto switchD_10026f4f0_caseD_30;
  case (byte *)0x34:
    FUN_1002710a8();
    SVar29 = (extension_Swift)::Swift::CodingKey::get_description();
    return SVar29;
  case (byte *)0x35:
  case (byte *)0x5d:
  case (byte *)0x19:
    SVar28.bridgeObject = &DAT_e500000000000000;
    SVar28.str = &DAT_6c69616d65;
    return SVar28;
  case (byte *)0x3e:
  case (byte *)0x66:
    goto switchD_10026f4f0_caseD_3e;
  case (byte *)0x55:
  case (byte *)0x7d:
  case (byte *)0x5c:
    _Var3.unknown = (undefined *)(ulong)*unaff_x20;
    FUN_10026f4c4();
    unaff_x19.unknown = pbVar6;
switchD_10026f4f0_caseD_2a:
    *(undefined **)unaff_x19.unknown = _Var3.unknown;
    *(undefined **)(unaff_x19.unknown + 8) = HVar5.unknown;
    SVar27.bridgeObject = HVar5.unknown;
    SVar27.str = _Var3.unknown;
    return SVar27;
  case (byte *)0x70:
  case (byte *)0x97:
  case (byte *)0xf2:
    goto switchD_10026f4f0_caseD_70;
  case (byte *)0x7c:
    FUN_10026f4c4();
    SVar33.bridgeObject = HVar5.unknown;
    SVar33.str = _Var3.unknown;
    Swift::String::hash((Hasher)&stack0x00000008,SVar33);
    _swift_bridgeObjectRelease();
    SVar29.str = (char *)Swift::Hasher::_finalize(HVar5);
    SVar29.bridgeObject = _Var3.unknown;
    return SVar29;
  case (byte *)0x93:
  case (byte *)0xf5:
    goto switchD_10026f4f0_caseD_93;
  case (byte *)0x95:
  case (byte *)0x98:
  case (byte *)0xa1:
  case (byte *)0xf7:
    goto switchD_10026f4f0_caseD_95;
  case (byte *)0x9a:
  case (byte *)0x9c:
    register0x00000008 = (BADSPACEBASE *)auStack_70;
  case (byte *)0x14:
    *(byte **)((long)register0x00000008 + 0x50) = unaff_x20;
    *(undefined **)((long)register0x00000008 + 0x58) = unaff_x19.unknown;
    *(undefined8 *)((long)register0x00000008 + 0x60) = unaff_x29;
    *(undefined8 *)((long)register0x00000008 + 0x68) = unaff_x30;
  case (byte *)0x48:
    unaff_x19.unknown = (byte *)(ulong)*unaff_x20;
  case (byte *)0x9d:
  case (byte *)0xf8:
    param_3 = unaff_x19.unknown;
    Swift::Hasher::init(0);
    FUN_10026f4c4();
  case (byte *)0xbf:
  case (byte *)0xd7:
    unaff_x19.unknown = HVar5.unknown;
switchD_10026f4f0_caseD_28:
    SVar32.bridgeObject = unaff_x19.unknown;
    SVar32.str = (char *)param_3;
    Swift::String::hash((undefined *)((long)register0x00000008 + 8),SVar32);
    _swift_bridgeObjectRelease();
    SVar25.str = (char *)Swift::Hasher::_finalize(unaff_x19);
    SVar25.bridgeObject = param_3;
    return SVar25;
  case (byte *)0x9b:
  case (byte *)0xf3:
    goto switchD_10026f4f0_caseD_9b;
  case (byte *)0x9e:
  case (byte *)0x44:
    unaff_x21 = (byte *)(ulong)DAT_6c69616d65;
    pbVar7 = (byte *)(ulong)DAT_e500000000000000;
    FUN_10026f4c4();
    unaff_x20 = HVar5.unknown;
    FUN_10026f4c4();
    in_ZR = false;
    pbVar1 = unaff_x20;
    unaff_x19.unknown = HVar5.unknown;
    if (unaff_x21 == pbVar7) {
      in_ZR = HVar5.unknown == unaff_x20;
    }
switchD_10026f4f0_caseD_30:
    _Var3.unknown = unaff_x21;
    HVar5.unknown = pbVar1;
    param_3 = pbVar7;
    if ((bool)in_ZR) {
      unaff_x21 = (byte *)0x1;
    }
    else {
switchD_10026f4f0_caseD_70:
      HVar5.unknown = unaff_x19.unknown;
      unaff_x19.unknown = HVar5.unknown;
switchD_10026f4f0_caseD_95:
switchD_10026f4f0_caseD_93:
      bVar2 = Swift::_stringCompareWithSmolCheck
                        (_Var3,(_StringGuts)HVar5.unknown,(_StringComparisonResult)(__int8)param_3);
      unaff_x21 = (byte *)(ulong)bVar2;
switchD_10026f4f0_caseD_9b:
    }
  case (byte *)0xa0:
    pbVar7 = unaff_x19.unknown;
  case (byte *)0x94:
    _Var3.unknown = unaff_x20;
    _swift_bridgeObjectRelease(pbVar7);
  case (byte *)0x99:
  case (byte *)0xa2:
  case (byte *)0xf4:
    _swift_bridgeObjectRelease(_Var3.unknown);
  case (byte *)0x91:
  case (byte *)0x92:
  case (byte *)0x9f:
  case (byte *)0xf1:
    _Var3.unknown = (undefined *)(ulong)((uint)unaff_x21 & 1);
switchD_10026f4f0_caseD_f9:
    SVar24.bridgeObject = HVar5.unknown;
    SVar24.str = _Var3.unknown;
    return SVar24;
  case (byte *)0xa8:
  case (byte *)0xb0:
  case (byte *)0xc0:
  case (byte *)0xc8:
    goto switchD_10026f4f0_caseD_a8;
  case (byte *)0xec:
  case (byte *)0xd4:
    unaff_x19.unknown = pbVar6;
switchD_10026f4f0_caseD_2b:
    lVar4 = 0;
    FUN_10026f91c();
    pbVar7 = unaff_x20 + *(int *)(lVar4 + 0x20);
    FUN_100009368(pbVar7,unaff_x19.unknown,FUN_100237754);
    SVar31.bridgeObject = unaff_x19.unknown;
    SVar31.str = (char *)pbVar7;
    return SVar31;
  case (byte *)0xf9:
    goto switchD_10026f4f0_caseD_f9;
  case (byte *)0xfc:
    _Var3.unknown = (undefined *)CONCAT71(uRam0000006c69616d66,DAT_6c69616d65);
    HVar5.unknown = _DAT_6c69616d6d;
    FUN_1002723d0(_Var3.unknown,_DAT_6c69616d6d);
    *pbVar6 = (byte)_Var3.unknown;
  case (byte *)0x1c:
switchD_10026f4f0_caseD_2d:
    SVar26.bridgeObject = HVar5.unknown;
    SVar26.str = _Var3.unknown;
    return SVar26;
  }
}

