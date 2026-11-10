// rea decompile_all
// name: FUN_100272474
// address: 0x100272474
// body: available
// range: 0x100272474-0x1002725e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_100272474(ulong param_1,undefined8 param_2,byte *param_3)

{
  bool bVar1;
  Hasher into;
  byte *pbVar2;
  _StringGuts _Var3;
  TargetStructDescriptor *pTVar4;
  byte *pbVar5;
  byte *pbVar6;
  Hasher unaff_x19;
  byte *pbVar7;
  byte *unaff_x20;
  byte *unaff_x21;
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
  String SVar34;
  String SVar35;
  String SVar36;
  
  _Var3.unknown = &DAT_e500000000000000;
  into.unknown = &DAT_65636e6f6e;
  pbVar5 = (byte *)(param_1 & 0xff);
  pbVar6 = &switchD_1002724a0::switchdataD_10062e880;
  pbVar2 = into.unknown;
  pbVar7 = _Var3.unknown;
  switch(pbVar5) {
  default:
    into.unknown = (byte *)0x6d65;
  case (byte *)0x26:
  case (byte *)0x40:
  case (byte *)0x4e:
  case (byte *)0x68:
  case (byte *)0x76:
  case (byte *)0xba:
    into.unknown = (undefined *)((ulong)into.unknown & 0xffffffff0000ffff | 0x69610000);
  case (byte *)0x22:
    into.unknown = (undefined *)((ulong)into.unknown & 0xffff0000ffffffff | 0x6c00000000);
switchD_1002724a0_caseD_3e:
    SVar8.bridgeObject = &DAT_e500000000000000;
    SVar8.str = into.unknown;
    return SVar8;
  case (byte *)0x2:
    SVar15.bridgeObject = (void *)0xe400000000000000;
    SVar15.str = (char *)0x656d616e;
    return SVar15;
  case (byte *)0x3:
    SVar17.bridgeObject = &DAT_e500000000000000;
    SVar17.str = (char *)0x73656c6f72;
    return SVar17;
  case (byte *)0x4:
    pbVar5 = (byte *)0x696f;
  case (byte *)0x2e:
  case (byte *)0x56:
  case (byte *)0x7e:
    SVar12.bridgeObject = (void *)0xe300000000000000;
    SVar12.str = (char *)((ulong)((uint)pbVar5 | 0x640000) + 0xbf2);
    return SVar12;
  case (byte *)0x5:
    SVar20.bridgeObject = (void *)0xe300000000000000;
    SVar20.str = (char *)0x737369;
    return SVar20;
  case (byte *)0x6:
  case (byte *)0xf0:
    SVar22.bridgeObject = (void *)0xe300000000000000;
    SVar22.str = (char *)0x746169;
    return SVar22;
  case (byte *)0x7:
    _Var3.unknown = (byte *)0xe300000000000000;
  case (byte *)0x2c:
  case (byte *)0x70:
    SVar18.bridgeObject = _Var3.unknown;
    SVar18.str = (char *)0x706469;
    return SVar18;
  case (byte *)0x8:
    _Var3.unknown = (byte *)0xe300000000000000;
  case (byte *)0x90:
    SVar24.bridgeObject = _Var3.unknown;
    SVar24.str = (char *)0x66626e;
    return SVar24;
  case (byte *)0x9:
    SVar14.bridgeObject = (void *)0xe300000000000000;
    SVar14.str = (char *)0x707865;
    return SVar14;
  case (byte *)0xa:
    _Var3.unknown = (byte *)0xe600000000000000;
  case (byte *)0x48:
    into.unknown = (byte *)0x5f63;
  case (byte *)0x99:
    into.unknown = (undefined *)((ulong)into.unknown & 0xffff00000000ffff | 0x687361680000);
switchD_1002724a0_caseD_f6:
    SVar23.bridgeObject = _Var3.unknown;
    SVar23.str = into.unknown;
    return SVar23;
  case (byte *)0xb:
  case (byte *)0xa8:
  case (byte *)0xb0:
  case (byte *)0xc0:
  case (byte *)0xc8:
    SVar11.bridgeObject = (void *)0xe700000000000000;
    SVar11.str = (char *)0x687361685f7461;
    return SVar11;
  case (byte *)0xc:
    _Var3.unknown = (byte *)0x80000001005a9c50;
    into.unknown = (byte *)0xd000000000000012;
  case (byte *)0xd2:
  case (byte *)0xea:
    SVar13.bridgeObject = _Var3.unknown;
    SVar13.str = into.unknown;
    return SVar13;
  case (byte *)0xd:
    SVar21.bridgeObject = (void *)0xe300000000000000;
    SVar21.str = (char *)0x64696f;
    return SVar21;
  case (byte *)0xe:
    _Var3.unknown = (byte *)0xe300000000000000;
  case (byte *)0xfd:
    into.unknown = (byte *)0x7573;
  case (byte *)0x15:
  case (byte *)0x1d:
  case (byte *)0x31:
  case (byte *)0x45:
  case (byte *)0x59:
  case (byte *)0x6d:
    into.unknown = (undefined *)(ulong)((uint)into.unknown & 0xffff | 0x620000);
switchD_1002724a0_caseD_16:
    SVar10.bridgeObject = _Var3.unknown;
    SVar10.str = into.unknown;
    return SVar10;
  case (byte *)0xf:
    SVar16.bridgeObject = (void *)0xe300000000000000;
    SVar16.str = (char *)0x646974;
    return SVar16;
  case (byte *)0x10:
  case (byte *)0x1c:
  case (byte *)0x24:
    _Var3.unknown = (byte *)0x6d61;
  case (byte *)0x1a:
  case (byte *)0x36:
  case (byte *)0x5e:
    _Var3.unknown = (undefined *)((ulong)_Var3.unknown & 0xffffffffffff | 0xeb00000000650000);
  case (byte *)0xb8:
  case (byte *)0xd0:
  case (byte *)0xe8:
    into.unknown = (byte *)0x6e75;
switchD_1002724a0_caseD_18:
    SVar9.str = (char *)((ulong)into.unknown & 0xffff00000000ffff | 0x6e5f657571690000);
    SVar9.bridgeObject = _Var3.unknown;
    return SVar9;
  case (byte *)0x11:
    _Var3.unknown = (byte *)0xe300000000000000;
    into.unknown = (byte *)0x726576;
  case (byte *)0x0:
    SVar19.bridgeObject = _Var3.unknown;
    SVar19.str = into.unknown;
    return SVar19;
  case (byte *)0x14:
    into.unknown = (undefined *)(ulong)*unaff_x20;
    unaff_x19.unknown = pbVar5;
  case (byte *)0x2d:
  case (byte *)0x55:
  case (byte *)0x7d:
    FUN_100272474();
    *(undefined **)unaff_x19.unknown = into.unknown;
    *(undefined **)(unaff_x19.unknown + 8) = _Var3.unknown;
switchD_1002724a0_caseD_2a:
    SVar29.bridgeObject = _Var3.unknown;
    SVar29.str = into.unknown;
    return SVar29;
  case (byte *)0x16:
  case (byte *)0x1e:
  case (byte *)0x32:
  case (byte *)0x46:
  case (byte *)0x5a:
  case (byte *)0x6e:
  case (byte *)0xfe:
    goto switchD_1002724a0_caseD_16;
  case (byte *)0x18:
  case (byte *)0xd8:
  case (byte *)0xe0:
    goto switchD_1002724a0_caseD_18;
  case (byte *)0x29:
    goto switchD_1002724a0_caseD_29;
  case (byte *)0x2a:
  case (byte *)0x4a:
  case (byte *)0x5c:
  case (byte *)0x72:
    goto switchD_1002724a0_caseD_2a;
  case (byte *)0x2b:
  case (byte *)0x4b:
  case (byte *)0x73:
  case (byte *)0xbc:
  case (byte *)0xbd:
  case (byte *)0xbe:
  case (byte *)0xd5:
  case (byte *)0xd6:
  case (byte *)0xed:
  case (byte *)0xee:
    goto switchD_1002724a0_caseD_2b;
  case (byte *)0x30:
    goto switchD_1002724a0_caseD_30;
  case (byte *)0x34:
    _swift_bridgeObjectRetain();
    SVar32.bridgeObject = _Var3.unknown;
    SVar32.str = into.unknown;
    return SVar32;
  case (byte *)0x35:
  case (byte *)0x5d:
  case (byte *)0x19:
    SVar30.bridgeObject = &DAT_e500000000000000;
    SVar30.str = &DAT_65636e6f6e;
    return SVar30;
  case (byte *)0x3e:
  case (byte *)0x66:
    goto switchD_1002724a0_caseD_3e;
  case (byte *)0x44:
    pbVar7 = (byte *)(ulong)*unaff_x20;
    Swift::Hasher::init(0x65636e6f6e);
    FUN_100272474();
    SVar36.bridgeObject = _Var3.unknown;
    SVar36.str = (char *)pbVar7;
    Swift::String::hash((Hasher)&stack0x00000008,SVar36);
    unaff_x19.unknown = _Var3.unknown;
  case (byte *)0x28:
    into.unknown = unaff_x19.unknown;
switchD_1002724a0_caseD_30:
    _swift_bridgeObjectRelease();
    SVar28.str = (char *)Swift::Hasher::_finalize(into);
    SVar28.bridgeObject = pbVar7;
    return SVar28;
  case (byte *)0x54:
    param_3 = (byte *)(ulong)*unaff_x20;
    FUN_100272474();
    unaff_x19.unknown = into.unknown;
    unaff_x20 = _Var3.unknown;
  case (byte *)0x58:
    SVar35.bridgeObject = unaff_x20;
    SVar35.str = (char *)param_3;
    Swift::String::hash(unaff_x19,SVar35);
    _swift_bridgeObjectRelease(unaff_x20);
    SVar27.bridgeObject = param_3;
    SVar27.str = (char *)unaff_x20;
    return SVar27;
  case (byte *)0x6c:
    goto switchD_1002724a0_caseD_6c;
  case (byte *)0x7c:
    FUN_100274310();
    SVar31 = (extension_Swift)::Swift::CodingKey::get_description();
    return SVar31;
  case (byte *)0x92:
    goto switchD_1002724a0_caseD_92;
  case (byte *)0x93:
  case (byte *)0x95:
  case (byte *)0xf9:
switchD_1002724a0_caseD_98:
    unaff_x19.unknown = (undefined *)(ulong)*unaff_x20;
    Swift::Hasher::init(0);
switchD_1002724a0_caseD_a0:
    FUN_100272474();
    into.unknown = &stack0x00000008;
    pbVar7 = unaff_x19.unknown;
    unaff_x19.unknown = _Var3.unknown;
switchD_1002724a0_caseD_bf:
    _Var3.unknown = pbVar7;
    SVar31.bridgeObject = unaff_x19.unknown;
    SVar31.str = _Var3.unknown;
    Swift::String::hash(into,SVar31);
    _swift_bridgeObjectRelease();
    into.unknown = (undefined *)Swift::Hasher::_finalize(unaff_x19);
switchD_1002724a0_caseD_6c:
    SVar26.bridgeObject = _Var3.unknown;
    SVar26.str = into.unknown;
    return SVar26;
  case (byte *)0x94:
  case (byte *)0x96:
  case (byte *)0xa2:
  case (byte *)0xf1:
    goto switchD_1002724a0_caseD_94;
  case (byte *)0x97:
    goto switchD_1002724a0_caseD_97;
  case (byte *)0x98:
  case (byte *)0x9d:
  case (byte *)0x9f:
    goto switchD_1002724a0_caseD_98;
  case (byte *)0x9a:
  case (byte *)0xf2:
    goto switchD_1002724a0_caseD_9a;
  case (byte *)0x9b:
  case (byte *)0xa4:
  case (byte *)0xf7:
    goto switchD_1002724a0_caseD_9b;
  case (byte *)0xa0:
  case (byte *)0xf8:
    goto switchD_1002724a0_caseD_a0;
  case (byte *)0xa1:
    into.unknown = (undefined *)(ulong)DAT_65636e6f6e;
    unaff_x20 = (byte *)(ulong)DAT_e500000000000000;
    FUN_100272474();
  case (byte *)0x49:
  case (byte *)0x71:
    pbVar2 = unaff_x20;
    pbVar7 = _Var3.unknown;
    unaff_x19.unknown = _Var3.unknown;
    unaff_x21 = into.unknown;
switchD_1002724a0_caseD_29:
    into.unknown = unaff_x21;
    _Var3.unknown = unaff_x19.unknown;
    FUN_100272474();
    param_3 = pbVar2;
    unaff_x19.unknown = _Var3.unknown;
    unaff_x20 = pbVar7;
    if (into.unknown == pbVar2 && _Var3.unknown == pbVar7) {
switchD_1002724a0_caseD_f5:
      pbVar2 = unaff_x19.unknown;
      _Var3.unknown = pbVar7;
      unaff_x21 = (byte *)0x1;
    }
    else {
switchD_1002724a0_caseD_92:
switchD_1002724a0_caseD_9a:
      bVar1 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)into.unknown,_Var3,(_StringComparisonResult)(__int8)param_3);
      into.unknown = (undefined *)(ulong)bVar1;
switchD_1002724a0_caseD_9b:
      unaff_x21 = into.unknown;
switchD_1002724a0_caseD_97:
      pbVar2 = unaff_x19.unknown;
    }
  case (byte *)0x91:
  case (byte *)0x9e:
  case (byte *)0xf3:
    into.unknown = unaff_x20;
    _swift_bridgeObjectRelease(pbVar2);
  case (byte *)0xa3:
    _swift_bridgeObjectRelease(into.unknown);
    into.unknown = (undefined *)(ulong)((uint)unaff_x21 & 1);
  case (byte *)0x9c:
  case (byte *)0xa5:
  case (byte *)0xf4:
switchD_1002724a0_caseD_94:
    SVar25.bridgeObject = _Var3.unknown;
    SVar25.str = into.unknown;
    return SVar25;
  case (byte *)0xbf:
  case (byte *)0xd7:
  case (byte *)0xef:
    goto switchD_1002724a0_caseD_bf;
  case (byte *)0xf5:
    goto switchD_1002724a0_caseD_f5;
  case (byte *)0xf6:
    goto switchD_1002724a0_caseD_f6;
  case (byte *)0xfc:
    pbVar6 = (byte *)0x100771000;
  case (byte *)0xd4:
  case (byte *)0xec:
    into.unknown = *(undefined **)(pbVar6 + 0xc0);
switchD_1002724a0_caseD_2b:
    if (into.unknown != (byte *)0x0) {
      SVar33.bridgeObject = (void *)0x0;
      SVar33.str = into.unknown;
      return SVar33;
    }
    pTVar4 = &TargetStructDescriptor_10068bba0;
    _swift_getSingletonMetadata(pbVar5,&TargetStructDescriptor_10068bba0);
    SVar34.bridgeObject = pTVar4;
    SVar34.str = (char *)pbVar5;
    return SVar34;
  }
}

