// rea decompile_all
// name: thunk_FUN_10024e0f4
// address: 0x10024e0f0
// body: available
// range: 0x10024e0f0-0x10024e0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] thunk_FUN_10024e0f4(ulong param_1,undefined8 param_2,byte *param_3)

{
  undefined1 in_ZR;
  bool bVar1;
  Hasher into;
  byte *pbVar2;
  byte *pbVar3;
  _StringGuts _Var4;
  char *pcVar5;
  _StringGuts unaff_x19;
  byte *unaff_x20;
  byte *pbVar6;
  byte *unaff_x21;
  ulong uVar7;
  undefined1 auVar8 [16];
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
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  
  pbVar3 = &DAT_ee006e656b6f5464;
  into.unknown = (byte *)0x656d726f666c616d;
  pcVar5 = (char *)(param_1 & 0xff);
  pbVar6 = into.unknown;
  _Var4.unknown = pbVar3;
  pbVar2 = pbVar3;
  switch(pcVar5) {
  default:
    pcVar5 = " calendar";
  case (char *)0xf:
  case (char *)0x52:
  case (char *)0x6c:
  case (char *)0x7a:
  case (char *)0x94:
  case (char *)0xa2:
  case (char *)0xe2:
  case (char *)0xfc:
    pcVar5 = pcVar5 + 0xa30;
  case (char *)0x12:
    pcVar5 = pcVar5 + -0x20;
  case (char *)0x10:
  case (char *)0x2a:
  case (char *)0x6a:
  case (char *)0x92:
  case (char *)0xba:
  case (char *)0xfa:
    pbVar3 = (byte *)((ulong)pcVar5 | 0x8000000000000000);
  case (char *)0x11:
  case (char *)0x2c:
  case (char *)0xbc:
    pcVar5 = (char *)0x10;
  case (char *)0x13:
  case (char *)0x22:
  case (char *)0x62:
  case (char *)0x8a:
  case (char *)0xb2:
  case (char *)0xf2:
    pcVar5 = (char *)((ulong)pcVar5 | 0xd000000000000000);
  case (char *)0x14:
    into.unknown = (undefined *)((ulong)pcVar5 | 8);
  case (char *)0x15:
    auVar8._8_8_ = pbVar3;
    auVar8._0_8_ = into.unknown;
    return auVar8;
  case (char *)0x1:
    pcVar5 = "claimVerificationFailure";
  case (char *)0xec:
    auVar13._8_8_ = (ulong)pcVar5 | 0x8000000000000000;
    auVar13._0_8_ = 0xd000000000000017;
    return auVar13;
  case (char *)0x3:
    auVar11._8_8_ = 0x80000001005a9a60;
    auVar11._0_8_ = 0xd00000000000001a;
    return auVar11;
  case (char *)0x4:
  case (char *)0xdc:
    into.unknown = (byte *)0xd000000000000010;
    pcVar5 = "missingKIDHeader";
  case (char *)0xd4:
    break;
  case (char *)0x5:
    auVar14._8_8_ = 0xea00000000004449;
    auVar14._0_8_ = 0x4b6e776f6e6b6e75;
    return auVar14;
  case (char *)0x6:
    auVar16._8_8_ = 0xea00000000004b57;
    auVar16._0_8_ = 0x4a64696c61766e69;
    return auVar16;
  case (char *)0x7:
    pbVar3 = (byte *)0xeb000000006c6f6f;
    into.unknown = (byte *)0x696c61766e69;
  case (char *)0xb0:
    auVar12._0_8_ = (ulong)into.unknown & 0xffffffffffff | 0x4264000000000000;
    auVar12._8_8_ = pbVar3;
    return auVar12;
  case (char *)0x8:
    auVar18._8_8_ = 0xed00006465646976;
    auVar18._0_8_ = 0x6f725079654b6f6e;
    return auVar18;
  case (char *)0x9:
    into.unknown = (byte *)0xd000000000000010;
  case (char *)0xc4:
    pcVar5 = "missingX5CHeader";
    break;
  case (char *)0xa:
    pbVar3 = &DAT_00004335;
  case (char *)0x80:
    auVar17._8_8_ = (ulong)pbVar3 & 0xffff | 0xef6e696168430000;
    auVar17._0_8_ = 0x5864696c61766e69;
    return auVar17;
  case (char *)0xb:
  case (char *)0x16:
    pcVar5 = " calendar";
  case (char *)0x17:
    pcVar5 = pcVar5 + 0xb20;
  case (char *)0x18:
    pcVar5 = pcVar5 + -0x20;
  case (char *)0x19:
    pbVar3 = (byte *)((ulong)pcVar5 | 0x8000000000000000);
  case (char *)0x1a:
  case (char *)0x1d:
  case (char *)0x31:
  case (char *)0x39:
  case (char *)0x41:
  case (char *)0x49:
  case (char *)0x5d:
  case (char *)0x71:
  case (char *)0x85:
  case (char *)0x99:
  case (char *)0xad:
  case (char *)0xc1:
  case (char *)0xc9:
  case (char *)0xd1:
  case (char *)0xd9:
  case (char *)0xed:
    pcVar5 = (char *)0x10;
  case (char *)0x1b:
  case (char *)0x75:
    into.unknown = (undefined *)((ulong)pcVar5 | 0xd000000000000002);
  case (char *)0x1e:
  case (char *)0x32:
  case (char *)0x3a:
  case (char *)0x42:
  case (char *)0x4a:
  case (char *)0x5e:
  case (char *)0x72:
  case (char *)0x86:
  case (char *)0x9a:
  case (char *)0xae:
  case (char *)0xc2:
  case (char *)0xca:
  case (char *)0xd2:
  case (char *)0xda:
  case (char *)0xee:
    auVar9._8_8_ = pbVar3;
    auVar9._0_8_ = into.unknown;
    return auVar9;
  case (char *)0xc:
    into.unknown = (byte *)0xd000000000000010;
  case (char *)0x5a:
  case (char *)0x82:
  case (char *)0xaa:
  case (char *)0xea:
    pcVar5 = " calendar";
  case (char *)0xcc:
    pcVar5 = pcVar5 + 0xb40;
    break;
  case (char *)0xd:
    pbVar3 = (byte *)0xe700000000000000;
    into.unknown = (byte *)0x6972656e6567;
  case (char *)0x35:
  case (char *)0xac:
    into.unknown = (undefined *)((ulong)into.unknown & 0xffffffffffff | 0x63000000000000);
  case (char *)0x2:
    auVar15._8_8_ = pbVar3;
    auVar15._0_8_ = into.unknown;
    return auVar15;
  case (char *)0x34:
    Swift::Hasher::init(0);
    FUN_10024e0f4();
    pbVar6 = into.unknown;
  case (char *)0x60:
    into.unknown = &stack0x00000008;
    pbVar2 = pbVar6;
    param_3 = pbVar3;
    unaff_x19.unknown = pbVar3;
  case (char *)0x98:
  case (char *)0xc6:
  case (char *)0xce:
  case (char *)0xd6:
  case (char *)0xde:
    pbVar3 = pbVar2;
    SVar25.bridgeObject = param_3;
    SVar25.str = (char *)pbVar3;
    Swift::String::hash(into,SVar25);
    _swift_bridgeObjectRelease();
    into.unknown = (undefined *)Swift::Hasher::_finalize(unaff_x19.unknown);
  case (char *)0xa8:
    auVar20._8_8_ = pbVar3;
    auVar20._0_8_ = into.unknown;
    return auVar20;
  case (char *)0x36:
switchD_10024e130_caseD_36:
    _Var4.unknown = pbVar3;
  case (char *)0x37:
  case (char *)0x3f:
  case (char *)0x47:
  case (char *)0x4f:
  case (char *)0x77:
  case (char *)0x9f:
  case (char *)0xc7:
  case (char *)0xcf:
  case (char *)0xd7:
  case (char *)0xdf:
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)into.unknown,_Var4,(_StringComparisonResult)(__int8)param_3);
    uVar7 = (ulong)bVar1;
    goto LAB_10024e540;
  case (char *)0x3c:
  case (char *)0x3d:
  case (char *)0x45:
  case (char *)0xc5:
  case (char *)0xcd:
  case (char *)0xd5:
  case (char *)0xdd:
switchD_10024e130_caseD_3c:
    auVar10._8_8_ = pbVar3;
    auVar10._0_8_ = into.unknown;
    return auVar10;
  case (char *)0x3e:
  case (char *)0x46:
  case (char *)0x4e:
  case (char *)0x76:
  case (char *)0x9e:
  case (char *)0x5c:
    pbVar2 = (byte *)(ulong)*unaff_x20;
    into.unknown = pbVar3;
    FUN_10024e0f4();
    SVar27.bridgeObject = into.unknown;
    SVar27.str = (char *)pbVar2;
    Swift::String::hash((Hasher)0x656d726f666c616d,SVar27);
  case (char *)0x30:
  case (char *)0x38:
  case (char *)0x40:
  case (char *)0x48:
    _swift_bridgeObjectRelease(into.unknown);
    auVar22._8_8_ = pbVar2;
    auVar22._0_8_ = into.unknown;
    return auVar22;
  case (char *)0x4c:
    goto switchD_10024e130_caseD_4c;
  case (char *)0x4d:
  case (char *)0x9d:
    goto switchD_10024e130_caseD_4d;
  case (char *)0x74:
    param_3 = (byte *)(ulong)*unaff_x20;
    Swift::Hasher::init(0x656d726f666c616d);
    FUN_10024e0f4();
  case (char *)0x20:
    unaff_x19.unknown = pbVar3;
  case (char *)0x1c:
    into.unknown = &stack0x00000008;
  case (char *)0xf1:
    pbVar3 = param_3;
  case (char *)0x21:
  case (char *)0x61:
  case (char *)0x89:
  case (char *)0xb1:
    SVar28.bridgeObject = unaff_x19.unknown;
    SVar28.str = (char *)pbVar3;
    Swift::String::hash(into,SVar28);
    _swift_bridgeObjectRelease();
    into.unknown = (undefined *)Swift::Hasher::_finalize(unaff_x19.unknown);
  case (char *)0xe8:
    auVar23._8_8_ = pbVar3;
    auVar23._0_8_ = into.unknown;
    return auVar23;
  case (char *)0x84:
    unaff_x19.unknown = (undefined *)(ulong)*unaff_x20;
    into.unknown = (byte *)0x0;
  case (char *)0x59:
    Swift::Hasher::init((__int64)into.unknown);
  case (char *)0x81:
  case (char *)0xa9:
  case (char *)0xe9:
    pbVar2 = unaff_x19.unknown;
    FUN_10024e0f4();
    into.unknown = &stack0x00000008;
    unaff_x19.unknown = pbVar3;
  case (char *)0x9c:
    param_3 = unaff_x19.unknown;
    unaff_x19.unknown = param_3;
  case (char *)0x70:
    SVar26.bridgeObject = param_3;
    SVar26.str = (char *)pbVar2;
    Swift::String::hash(into,SVar26);
    _swift_bridgeObjectRelease();
    auVar21._0_8_ = Swift::Hasher::_finalize((Hasher)unaff_x19.unknown);
    auVar21._8_8_ = pbVar2;
    return auVar21;
  case (char *)0x88:
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x656d726f666c616d,unaff_x19,
                       (_StringComparisonResult)(__int8)param_3);
    into.unknown = (undefined *)(ulong)bVar1;
    _swift_bridgeObjectRelease();
    _swift_bridgeObjectRelease();
    pbVar3 = unaff_x19.unknown;
  case (char *)0xc0:
  case (char *)0xc8:
  case (char *)0xd0:
  case (char *)0xd8:
    auVar19._8_8_ = pbVar3;
    auVar19._0_8_ = into.unknown;
    return auVar19;
  case (char *)0xf0:
    pbVar6 = (byte *)(ulong)DAT_ee006e656b6f5464;
    FUN_10024e0f4();
    _Var4.unknown = pbVar3;
    FUN_10024e0f4();
    in_ZR = into.unknown == pbVar6;
    unaff_x19.unknown = pbVar3;
    unaff_x20 = _Var4.unknown;
    unaff_x21 = into.unknown;
  case (char *)0x58:
    into.unknown = unaff_x21;
    param_3 = pbVar6;
    if (!(bool)in_ZR || unaff_x19.unknown != _Var4.unknown) {
switchD_10024e130_caseD_4c:
      pbVar3 = unaff_x19.unknown;
      unaff_x19.unknown = pbVar3;
      goto switchD_10024e130_caseD_36;
    }
    uVar7 = 1;
LAB_10024e540:
    _swift_bridgeObjectRelease(unaff_x19.unknown);
    _swift_bridgeObjectRelease(unaff_x20);
    auVar24._8_8_ = _Var4.unknown;
    auVar24._0_8_ = uVar7;
    return auVar24;
  }
  pcVar5 = pcVar5 + -0x20;
switchD_10024e130_caseD_4d:
  pbVar3 = (byte *)((ulong)pcVar5 | 0x8000000000000000);
  goto switchD_10024e130_caseD_3c;
}

