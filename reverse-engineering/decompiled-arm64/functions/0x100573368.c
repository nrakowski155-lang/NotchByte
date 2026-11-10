// rea decompile_all
// name: FUN_100573368
// address: 0x100573368
// body: available
// range: 0x100573368-0x10057396b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010058c66c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

Color FUN_100573368(Color param_1,undefined **param_2,undefined **param_3,ulong param_4,
                   undefined8 param_5,undefined **param_6,uint param_7,undefined **param_8,
                   uint param_9,undefined **param_10,uint param_11,undefined **param_12,
                   undefined *param_13,undefined **param_14,undefined **param_15,NSArray *param_16,
                   NSArray *param_17)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [32];
  bool in_ZR;
  bool bVar6;
  undefined1 in_CY;
  bool bVar7;
  Color CVar8;
  Color CVar9;
  NSColor *pNVar10;
  undefined8 uVar11;
  NSArray *pNVar12;
  undefined **ppuVar13;
  KeyEquivalent KVar14;
  OS_os_log *pOVar15;
  undefined **ppuVar16;
  undefined **ppuVar17;
  Binding BVar18;
  long lVar19;
  long lVar20;
  TargetProtocolConformanceDescriptor *pTVar21;
  UUID UVar22;
  ID IVar23;
  NSDictionary *pNVar24;
  EventModifiers EVar25;
  undefined **ppuVar26;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  undefined8 *puVar27;
  ulong uVar28;
  undefined *puVar29;
  undefined *puVar30;
  long extraout_x8_07;
  long extraout_x8_08;
  ushort *puVar31;
  undefined8 *puVar32;
  Hasher HVar33;
  undefined **ppuVar34;
  ulong in_x12;
  undefined **extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  NSArray *in_x13;
  code *in_x14;
  undefined **unaff_x19;
  ulong uVar35;
  undefined *puVar36;
  Color unaff_x20;
  undefined1 uVar37;
  EventModifiers unaff_x21;
  undefined8 uVar38;
  KeyEquivalent unaff_x22;
  undefined1 uVar39;
  KeyEquivalent unaff_x23;
  code *pcVar40;
  code *unaff_x24;
  undefined **unaff_x25;
  undefined *puVar41;
  undefined **unaff_x26;
  undefined **ppuVar42;
  long lVar43;
  Color unaff_x27;
  Color CVar44;
  Color unaff_x28;
  long lVar45;
  undefined **unaff_x29;
  undefined **unaff_x30;
  undefined *puVar46;
  undefined4 unaff_s9;
  undefined4 unaff_00005124;
  undefined8 in_register_00005128;
  undefined8 in_register_00005130;
  undefined8 in_register_00005138;
  undefined1 in_z15 [32];
  undefined *in_d18;
  undefined1 in_z19 [32];
  undefined1 in_z20 [32];
  undefined *in_d28;
  undefined4 in_p3;
  undefined4 in_p5;
  Character extendedGraphemeClusterLiteral;
  Character extendedGraphemeClusterLiteral_00;
  Character extendedGraphemeClusterLiteral_01;
  String SVar47;
  Menu<undefined,undefined> MVar48;
  undefined7 uStack0000000000000019;
  undefined7 uStack0000000000000029;
  undefined4 uStack0000000000000040;
  undefined **in_stack_00000048;
  undefined4 uStack0000000000000050;
  undefined4 uStack0000000000000058;
  undefined **in_stack_00000060;
  undefined *in_stack_00000068;
  NSArray *in_stack_00000070;
  code *in_stack_00000078;
  undefined *in_stack_00000080;
  undefined *in_stack_00000088;
  undefined *in_stack_00000090;
  undefined *in_stack_00000098;
  undefined *in_stack_000000a0;
  undefined *in_stack_000000a8;
  undefined *in_stack_000000b0;
  undefined *in_stack_000000b8;
  undefined *in_stack_000000c0;
  undefined *in_stack_000000c8;
  undefined *in_stack_000000d0;
  undefined8 in_stack_000000d8;
  undefined8 in_stack_000000e0;
  undefined **in_stack_00000150;
  byte in_stack_00000158;
  undefined **in_stack_00000160;
  byte in_stack_00000168;
  code *in_stack_00000170;
  NSArray *in_stack_00000178;
  undefined **in_stack_00000180;
  undefined **in_stack_00000188;
  undefined1 auStack_60 [8];
  undefined *puStack_58;
  long lStack_50;
  
  puVar30 = _DAT_e400000000000008;
  EVar25.unknown = (undefined *)0xe400000000000000;
  CVar8.unknown = (undefined *)0x656e6f64;
  ppuVar26 = (undefined **)(param_4 & 0xff);
  puVar31 = &switchD_100573390::switchdataD_10067f934;
  ppuVar34 = (undefined **)(ulong)(&switchD_100573390::switchdataD_10067f934)[(long)ppuVar26];
  HVar33.unknown = (undefined *)((long)ppuVar34 * 4 + 0x100573394);
  CVar9.unknown = CVar8.unknown;
  pcVar40 = (code *)unaff_x21.unknown;
  ppuVar17 = (undefined **)unaff_x22.unknown;
  ppuVar13 = unaff_x25;
  ppuVar42 = unaff_x26;
  CVar44.unknown = unaff_x27.unknown;
  ppuVar16 = unaff_x29;
  switch(ppuVar26) {
  case (undefined **)0x0:
    goto switchD_100573390_caseD_0;
  default:
    CVar8.unknown = (undefined *)0x6f6d;
  case (undefined **)0x43:
  case (undefined **)0x48:
  case (undefined **)0x4f:
  case (undefined **)0x57:
  case (undefined **)0x6f:
  case (undefined **)0x77:
  case (undefined **)0x8b:
  case (undefined **)0x93:
  case (undefined **)0xa7:
  case (undefined **)0xaf:
  case (undefined **)0xc3:
  case (undefined **)0xd7:
  case (undefined **)0xfd:
    CVar9.unknown._4_4_ = 0;
    CVar9.unknown._0_4_ = (uint)CVar8.unknown & 0xffff | 0x65720000;
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)CVar9.unknown;
  case (undefined **)0x2:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x746e6f66;
  case (undefined **)0x3:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x657a6953746e6f66;
  case (undefined **)0x4:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000010;
  case (undefined **)0x5:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd00000000000001b;
  case (undefined **)0x6:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000010;
  case (undefined **)0x7:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd00000000000001b;
  case (undefined **)0x8:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x726f6c6f63;
  case (undefined **)0x9:
    uVar28 = 0x65726f66;
    goto LAB_10057373c;
  case (undefined **)0xa:
    uVar28 = 0x6b636162;
LAB_10057373c:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (undefined *)(uVar28 | 0x756f726700000000);
  case (undefined **)0xb:
  case (undefined **)0xd3:
    CVar8.unknown = (undefined *)0x65646e75;
switchD_100573390_caseD_f8:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(CVar8.unknown | 0x6e696c7200000000);
  case (undefined **)0xc:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000012;
  case (undefined **)0xd:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x6f43656b6f727473;
  case (undefined **)0xe:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x6f436e6f69746361;
  case (undefined **)0xf:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000015;
  case (undefined **)0x10:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x72506e6f69746361;
  case (undefined **)0x11:
    goto LAB_10057371c;
  case (undefined **)0x12:
    goto LAB_10057371c;
  case (undefined **)0x13:
    goto LAB_1005737e0;
  case (undefined **)0x14:
    goto LAB_1005737e0;
  case (undefined **)0x15:
    goto LAB_1005737e0;
  case (undefined **)0x16:
LAB_1005737e0:
    uVar28 = 0x656c6966;
LAB_1005737ec:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (undefined *)(uVar28 | 0x6d726f4600000000);
  case (undefined **)0x17:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x746e65646e69;
  case (undefined **)0x18:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x6e49746e65646e69;
  case (undefined **)0x19:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000019;
  case (undefined **)0x1a:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x6544746e65646e69;
  case (undefined **)0x1b:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000019;
  case (undefined **)0x1c:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x63617053656e696c;
  case (undefined **)0x1d:
    break;
  case (undefined **)0x1e:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd00000000000001e;
  case (undefined **)0x1f:
    break;
  case (undefined **)0x20:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd00000000000001e;
  case (undefined **)0x21:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x6f707845756e656d;
  case (undefined **)0x22:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x6f707845756e656d;
  case (undefined **)0x23:
    uVar28 = 0x756e656d;
    goto LAB_1005737ec;
  case (undefined **)0x24:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x6e697250756e656d;
  case (undefined **)0x25:
    CVar8.unknown = (undefined *)0x656d;
  case (undefined **)0xdc:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (undefined *)((ulong)CVar8.unknown & 0xffffffff0000ffff | 0x65766153756e0000);
  case (undefined **)0x26:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x65766153756e656d;
  case (undefined **)0x27:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x72616853756e656d;
  case (undefined **)0x28:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x72616853756e656d;
  case (undefined **)0x29:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x74786554756e656d;
  case (undefined **)0x2a:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000010;
  case (undefined **)0x2b:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000011;
  case (undefined **)0x2c:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x616d496574736170;
  case (undefined **)0x2d:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x616d496574736170;
  case (undefined **)0x2e:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x7865546574736170;
  case (undefined **)0x2f:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x61527463656c6573;
  case (undefined **)0x30:
    break;
  case (undefined **)0x31:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x6c6f42656c797473;
  case (undefined **)0x32:
  case (undefined **)0x47:
  case (undefined **)0x5b:
  case (undefined **)0x7b:
  case (undefined **)0x7c:
  case (undefined **)0x97:
  case (undefined **)0x98:
  case (undefined **)0xb3:
  case (undefined **)0xb4:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x617449656c797473;
  case (undefined **)0x33:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000012;
  case (undefined **)0x34:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x646e55656c797473;
  case (undefined **)0x35:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x7263737265707573;
  case (undefined **)0x36:
    break;
  case (undefined **)0x37:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd00000000000001e;
  case (undefined **)0x38:
    break;
  case (undefined **)0x39:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd00000000000001e;
  case (undefined **)0x3a:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x67696c4174786574;
  case (undefined **)0x3b:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000011;
  case (undefined **)0x3c:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000012;
  case (undefined **)0x3d:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000015;
  case (undefined **)0x3e:
LAB_10057371c:
    CVar8.unknown = (undefined *)0xd000000000000016;
switchD_100573390_caseD_0:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)CVar8.unknown;
  case (undefined **)0x40:
    goto switchD_100573390_caseD_40;
  case (undefined **)0x41:
  case (undefined **)0x4b:
  case (undefined **)0x55:
  case (undefined **)0x5f:
  case (undefined **)0x63:
  case (undefined **)0x67:
  case (undefined **)0x6b:
  case (undefined **)0x75:
  case (undefined **)0x7f:
  case (undefined **)0x83:
  case (undefined **)0x87:
  case (undefined **)0x91:
  case (undefined **)0x9b:
  case (undefined **)0x9f:
  case (undefined **)0xa3:
  case (undefined **)0xad:
  case (undefined **)0xb7:
  case (undefined **)0xbb:
  case (undefined **)0xbf:
  case (undefined **)0xd8:
  case (undefined **)0xdb:
  case (undefined **)0xfb:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0xd000000000000011;
  case (undefined **)0x42:
    goto switchD_100573390_caseD_42;
  case (undefined **)0x4a:
    goto switchD_100573390_caseD_4a;
  case (undefined **)0x4c:
    _swift_storeEnumTagMultiPayload();
    FUN_100530bb8();
    FUN_100530ce8();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)unaff_x21.unknown);
    FUN_10024dacc();
    (*(code *)unaff_x25[1])();
    return (Color)unaff_x28.unknown;
  case (undefined **)0x4d:
  case (undefined **)0x65:
  case (undefined **)0x69:
  case (undefined **)0x6d:
  case (undefined **)0x85:
  case (undefined **)0x89:
  case (undefined **)0xa5:
  case (undefined **)0xc1:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined **)0x52:
    _DAT_656e6f74 = 0;
    _DAT_656e6f7c = 0;
    puVar30 = &DAT_100744998;
    _DAT_656e6f84 = (undefined **)unaff_x20.unknown;
    DAT_656e6f8c = (char)unaff_x19;
    _swift_allocObject(&DAT_100744998,0x29,7);
    *(undefined8 *)(puVar30 + 0x10) = 0;
    *(undefined8 *)(puVar30 + 0x18) = 0;
    *(undefined **)(puVar30 + 0x20) = unaff_x20.unknown;
    puVar30[0x28] = (char)unaff_x19;
    _swift_retain_n();
    SwiftUI::Binding::init();
    return (Color)param_13;
  case (undefined **)0x53:
  case (undefined **)0x73:
  case (undefined **)0x8f:
  case (undefined **)0xab:
  case (undefined **)0xc7:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x7263737265707573;
  case (undefined **)0x54:
    goto switchD_100573390_caseD_54;
  case (undefined **)0x56:
    (**(code **)(unaff_x24 + 0x20))();
    puVar30 = &DAT_100782248;
    FUN_1001be828();
    _swift_allocObject();
    *(undefined8 *)(puVar30 + 0x18) = 2;
    *(undefined8 *)(puVar30 + 0x10) = 1;
    *(undefined **)(puVar30 + 0x38) = unaff_x21.unknown;
    FUN_10003c408(puVar30 + 0x20);
    (**(code **)(unaff_x24 + 0x10))();
    pNVar12 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar30);
    _objc_msgSend((ID)unaff_x19,"performWithItems:",pNVar12);
    ppuVar26 = *(undefined ***)(unaff_x24 + 8);
    CVar8.unknown = unaff_x22.unknown;
    goto switchD_100573390_caseD_42;
  case (undefined **)0x5c:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)(undefined *)0x617449656c797473;
  case (undefined **)0x5e:
  case (undefined **)0x62:
  case (undefined **)0x66:
  case (undefined **)0x6a:
    unaff_x21.unknown = (undefined *)(ulong)in_stack_00000168;
    unaff_x23.unknown = (undefined *)(ulong)in_stack_00000158;
    ppuVar34 = in_stack_00000160;
    in_x13 = in_stack_00000178;
    unaff_x19 = (undefined **)unaff_x20.unknown;
    unaff_x20.unknown = (undefined *)in_stack_00000180;
    unaff_x22.unknown = (undefined *)ppuVar26;
    unaff_x25 = in_stack_00000150;
    unaff_x27.unknown = (undefined *)in_stack_00000188;
    unaff_x28.unknown = in_stack_00000170;
    param_1.unknown = CVar8.unknown;
switchD_100573390_caseD_54:
    ppuVar26 = (undefined **)0xfff0000000000000;
    ppuVar17 = (undefined **)param_1.unknown;
    if ((param_7 & 1) == 0) {
      ppuVar17 = param_6;
    }
    ppuVar16 = ppuVar17;
    if ((param_9 & 1) == 0) {
      ppuVar16 = param_8;
    }
    in_ZR = false;
    in_CY = true;
    if ((double)param_1.unknown <= (double)ppuVar17) {
      in_ZR = false;
      in_CY = true;
      if (!NAN((double)ppuVar17) && !NAN((double)ppuVar16)) {
        in_ZR = (double)ppuVar17 == (double)ppuVar16;
        in_CY = (double)ppuVar16 <= (double)ppuVar17;
      }
    }
switchD_100573390_caseD_4a:
    uVar37 = SUB81(unaff_x21.unknown,0);
    uVar39 = SUB81(unaff_x23.unknown,0);
    if (!(bool)in_CY || in_ZR) {
      if ((param_11 & 1) == 0) {
        ppuVar26 = param_10;
      }
      param_2 = ppuVar26;
      if (((ulong)unaff_x23.unknown & 1) == 0) {
        param_2 = unaff_x25;
      }
      param_3 = param_2;
      if (((ulong)unaff_x21.unknown & 1) == 0) {
        param_3 = ppuVar34;
      }
      in_ZR = false;
      in_CY = true;
      if (!NAN((double)ppuVar26) && !NAN((double)param_2)) {
        in_ZR = (double)ppuVar26 == (double)param_2;
        in_CY = (double)param_2 <= (double)ppuVar26;
      }
switchD_100573390_caseD_40:
      uVar37 = SUB81(unaff_x21.unknown,0);
      uVar39 = SUB81(unaff_x23.unknown,0);
      bVar6 = false;
      bVar7 = true;
      if (!(bool)in_CY || in_ZR) {
        bVar6 = false;
        bVar7 = true;
        if (!NAN((double)param_2) && !NAN((double)param_3)) {
          bVar6 = (double)param_2 == (double)param_3;
          bVar7 = (double)param_3 <= (double)param_2;
        }
      }
      if (!bVar7 || bVar6) goto LAB_10058670c;
    }
    _uStack0000000000000058 = (undefined **)CONCAT44(param_11,uStack0000000000000058);
    in_stack_00000048 = (undefined **)CONCAT44(param_9,param_7);
    _uStack0000000000000040 = (undefined **)0x656e6f64;
    _uStack0000000000000050 = param_6;
    static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
    pOVar15 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)CVar8.unknown);
    os::_os_log(CVar8.unknown,0x100000000,pOVar15,"Contradictory frame constraints specified.",0x2a,
                2,PTR___swiftEmptyArrayStorage_1007028e8);
    CVar8.unknown = (undefined *)_uStack0000000000000040;
LAB_10058670c:
    param_15 = (undefined **)(CONCAT71(uStack0000000000000019,uVar37) & 0xffffffffffffff01);
    param_13 = (undefined *)(CONCAT71(param_13._1_7_,uVar39) & 0xffffffffffffff01);
    param_12 = unaff_x25;
    param_14 = ppuVar34;
    param_16 = (NSArray *)unaff_x28.unknown;
    param_17 = in_x13;
    SwiftUI::_FlexFrameLayout::_init((Alignment)CVar8.unknown);
    FUN_1001be828();
    (**(code **)(*(undefined **)((long)unaff_x20.unknown + -8) + 0x10))
              (unaff_x22.unknown,unaff_x19,unaff_x20.unknown);
    FUN_1001be828();
    puVar27 = (undefined8 *)((long)unaff_x22.unknown + (long)*(int *)(unaff_x27.unknown + 0x24));
    puVar27[9] = in_stack_000000c0;
    puVar27[8] = in_stack_000000b8;
    puVar27[0xb] = in_stack_000000d0;
    puVar27[10] = in_stack_000000c8;
    puVar27[0xd] = in_stack_000000e0;
    puVar27[0xc] = in_stack_000000d8;
    puVar27[1] = in_stack_00000080;
    *puVar27 = in_stack_00000078;
    puVar27[3] = in_stack_00000090;
    puVar27[2] = in_stack_00000088;
    puVar27[5] = in_stack_000000a0;
    puVar27[4] = in_stack_00000098;
    puVar27[7] = in_stack_000000b0;
    puVar27[6] = in_stack_000000a8;
    return (Color)unaff_x27.unknown;
  case (undefined **)0x60:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined **)0x61:
  case (undefined **)0x81:
  case (undefined **)0x9d:
  case (undefined **)0xa1:
  case (undefined **)0xb9:
  case (undefined **)0xbd:
    auVar5._4_4_ = unaff_00005124;
    auVar5._0_4_ = unaff_s9;
    auVar5._8_8_ = in_register_00005128;
    auVar5._16_8_ = in_register_00005130;
    auVar5._24_8_ = in_register_00005138;
    SVE_fnmla(in_z15,in_p5,auVar5,in_z19);
    *(undefined **)((long)unaff_x27.unknown + -0x110) = in_d18;
    *(undefined **)((long)unaff_x27.unknown + -0x108) = in_d28;
    SVE_fnmls(ZEXT832(unaff_x19[-0x2e]),in_p3,in_z19,in_z20);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined **)0x64:
    ppuVar16 = (undefined **)&stack0x00000050;
    puVar30 = &DAT_1007824c8;
    _uStack0000000000000040 = (undefined **)unaff_x20.unknown;
    in_stack_00000048 = unaff_x19;
    _uStack0000000000000050 = unaff_x29;
    _uStack0000000000000058 = unaff_x30;
    FUN_1001be828();
    puStack_58 = puVar30;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar30 + -8) + 0x40));
    unaff_x28.unknown = auStack_60 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
    puVar30 = &DAT_100780028;
    FUN_1001be828();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar30 + -8) + 0x40));
    lVar19 = (long)unaff_x28.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
    puVar30 = &DAT_1007824d0;
    lStack_50 = lVar19;
    FUN_1001be828();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar30 + -8) + 0x40));
    ppuVar13 = (undefined **)&DAT_10077ffa8;
    FUN_1001be828();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(ppuVar13[-1] + 0x40));
    unaff_x21.unknown =
         (undefined *)
         ((lVar19 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0)) -
         (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
    puVar30 = &DAT_10077ffb0;
    FUN_1001be828();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar30 + -8) + 0x40));
    register0x00000008 =
         (BADSPACEBASE *)(unaff_x21.unknown + -(extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
    unaff_x22 = SwiftUI::KeyEquivalent::typeMetadataAccessor();
    unaff_x19 = *(undefined ***)(unaff_x22.unknown + -8);
    unaff_x24 = (code *)register0x00000008;
    ppuVar42 = ppuVar26;
    CVar44.unknown = CVar8.unknown;
  case (undefined **)0x68:
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(unaff_x19[8]);
    CVar9.unknown =
         (undefined *)((long)register0x00000008 + -(extraout_x8_05 + 0xfU & 0xfffffffffffffff0));
    puVar30 = &DAT_10077fff0;
    FUN_1001be828();
    ppuVar16[-0x11] = puVar30;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar30 + -8) + 0x40));
    unaff_x27.unknown = CVar9.unknown + -(extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
    uVar1 = (uint)CVar44.unknown & 0xff;
    if (uVar1 == 1 || ((ulong)CVar44.unknown & 0xff) == 0) {
      ppuVar16[-0x15] = unaff_x27.unknown;
      ppuVar16[-0x14] = (undefined *)extraout_x12;
      ppuVar16[-0x13] = (undefined *)ppuVar42;
      if (((ulong)CVar44.unknown & 0xff) == 0) {
        extendedGraphemeClusterLiteral.bridgeObject = (void *)0xe100000000000000;
        extendedGraphemeClusterLiteral.str = (char *)0x62;
        KVar14 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral);
        EVar25 = SwiftUI::EventModifiers::get_command(KVar14.unknown);
        unaff_x26 = (undefined **)&DAT_10077fff8;
        FUN_1001be828();
        unaff_x27.unknown = &DAT_100780018;
        FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                      PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
        unaff_x25 = (undefined **)ppuVar16[-0x15];
        ppuVar16[-0x16] = (undefined *)ppuVar13;
        unaff_x23.unknown = CVar9.unknown;
switchD_100573390_caseD_6c:
        (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut((KeyEquivalent)CVar9.unknown,EVar25);
        (*(code *)unaff_x19[1])(unaff_x23.unknown,unaff_x22.unknown);
        unaff_x23.unknown = ppuVar16[-0x14];
        unaff_x22.unknown = ppuVar16[-0x11];
        (**(code **)(unaff_x23.unknown + 0x10))(unaff_x21.unknown,unaff_x25,unaff_x22.unknown);
        _swift_storeEnumTagMultiPayload(unaff_x21.unknown,ppuVar16[-0x16],0);
        ppuVar16[-0xc] = (undefined *)unaff_x26;
        ppuVar16[-0xb] = unaff_x27.unknown;
        _swift_getOpaqueTypeConformance
                  (ppuVar16 + -0xc,
                   PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                   ,1);
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)unaff_x21.unknown)
        ;
        unaff_x19 = (undefined **)&DAT_10077ffb0;
        unaff_x21.unknown = ppuVar16[-0xe];
        FUN_10023643c(unaff_x24,unaff_x21.unknown,&DAT_10077ffb0);
        _swift_storeEnumTagMultiPayload(unaff_x21.unknown,ppuVar16[-0x10],0);
        FUN_1005306f4();
        FUN_1005307a4();
switchD_100573390_caseD_84:
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)unaff_x21.unknown)
        ;
        FUN_10024dacc(unaff_x24,unaff_x19);
        pcVar40 = *(code **)(unaff_x23.unknown + 8);
      }
      else {
        extendedGraphemeClusterLiteral_01.bridgeObject = (void *)0xe100000000000000;
        extendedGraphemeClusterLiteral_01.str = (char *)0x69;
        KVar14 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_01);
        EVar25 = SwiftUI::EventModifiers::get_command(KVar14.unknown);
        puVar30 = &DAT_10077fff8;
        FUN_1001be828();
        puVar29 = &DAT_100780018;
        FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                      PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
        unaff_x25 = (undefined **)ppuVar16[-0x15];
        (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut((KeyEquivalent)CVar9.unknown,EVar25);
        (*(code *)unaff_x19[1])(CVar9.unknown,unaff_x22.unknown);
        puVar36 = ppuVar16[-0x14];
        unaff_x22.unknown = ppuVar16[-0x11];
        (**(code **)(puVar36 + 0x10))(unaff_x21.unknown,unaff_x25,unaff_x22.unknown);
        _swift_storeEnumTagMultiPayload(unaff_x21.unknown,ppuVar13,1);
        ppuVar16[-0xc] = puVar30;
        ppuVar16[-0xb] = puVar29;
        _swift_getOpaqueTypeConformance
                  (ppuVar16 + -0xc,
                   PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                   ,1);
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)unaff_x21.unknown)
        ;
        puVar30 = ppuVar16[-0xe];
        FUN_10023643c(unaff_x24,puVar30,&DAT_10077ffb0);
        _swift_storeEnumTagMultiPayload(puVar30,ppuVar16[-0x10],0);
        FUN_1005306f4();
        FUN_1005307a4();
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar30);
        FUN_10024dacc(unaff_x24,&DAT_10077ffb0);
        pcVar40 = *(code **)(puVar36 + 8);
      }
    }
    else {
      if (uVar1 != 2) {
        puVar30 = &DAT_10077fff8;
        FUN_1001be828();
        (**(code **)(*(long *)(puVar30 + -8) + 0x10))(unaff_x28.unknown,ppuVar16[-0x12],puVar30);
        _swift_storeEnumTagMultiPayload(unaff_x28.unknown,ppuVar16[-0x15],0);
        puVar29 = &DAT_100780018;
        FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                      PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
        ppuVar16[-0xc] = puVar30;
        ppuVar16[-0xb] = puVar29;
        _swift_getOpaqueTypeConformance
                  (ppuVar16 + -0xc,
                   PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                   ,1);
        puVar30 = ppuVar16[-0x14];
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)unaff_x28.unknown)
        ;
        puVar29 = ppuVar16[-0xe];
        FUN_10023643c(puVar30,puVar29,&DAT_100780028);
        _swift_storeEnumTagMultiPayload(puVar29,ppuVar16[-0x10],1);
        FUN_1005306f4();
        FUN_1005307a4();
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar29);
        FUN_10024dacc(puVar30,&DAT_100780028);
        return (Color)puVar30;
      }
      CVar8.unknown = (undefined *)0x75;
      EVar25.unknown = (undefined *)0xe100000000000000;
      unaff_x23.unknown = CVar9.unknown;
      unaff_x25 = extraout_x12;
switchD_100573390_caseD_a4:
      extendedGraphemeClusterLiteral_00.bridgeObject = EVar25.unknown;
      extendedGraphemeClusterLiteral_00.str = CVar8.unknown;
      KVar14 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral_00);
      unaff_x21 = SwiftUI::EventModifiers::get_command(KVar14.unknown);
      unaff_x26 = (undefined **)&DAT_10077fff8;
      FUN_1001be828();
      ppuVar16[-0x13] = (undefined *)ppuVar42;
      unaff_x24 = (code *)&DAT_100780018;
      FUN_1001d7668(&DAT_100780018,&DAT_10077fff8,
                    PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
      ppuVar13 = unaff_x25;
switchD_100573390_caseD_88:
      unaff_x25 = (undefined **)unaff_x27.unknown;
      (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(unaff_x23,unaff_x21);
      (*(code *)unaff_x19[1])(unaff_x23.unknown,unaff_x22.unknown);
      unaff_x22.unknown = ppuVar16[-0x11];
      (*(code *)ppuVar13[2])(unaff_x28.unknown,unaff_x25,unaff_x22.unknown);
      _swift_storeEnumTagMultiPayload(unaff_x28.unknown,ppuVar16[-0x15],1);
      ppuVar16[-0xc] = (undefined *)unaff_x26;
      ppuVar16[-0xb] = unaff_x24;
      _swift_getOpaqueTypeConformance
                (ppuVar16 + -0xc,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_keyboardShortcut(_:_SwiftUI_KeyEquivalent,modifiers:_SwiftUI_EventModifiers)__>_some>>_1007006b8
                 ,1);
      puVar29 = ppuVar16[-0x14];
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)unaff_x28.unknown);
      puVar30 = ppuVar16[-0xe];
      FUN_10023643c(puVar29,puVar30,&DAT_100780028);
      _swift_storeEnumTagMultiPayload(puVar30,ppuVar16[-0x10],1);
      FUN_1005306f4();
      FUN_1005307a4();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar30);
      FUN_10024dacc(puVar29,&DAT_100780028);
      pcVar40 = (code *)ppuVar13[1];
    }
    (*pcVar40)(unaff_x25,unaff_x22.unknown);
                    /* WARNING: Read-only address (ram,0x00010067f930) is written */
                    /* WARNING: Read-only address (ram,0x00010067f938) is written */
    return (Color)(undefined *)unaff_x25;
  case (undefined **)0x6c:
    goto switchD_100573390_caseD_6c;
  case (undefined **)0x72:
    FUN_10053d1e4();
    if (((ulong)EVar25.unknown & 1) == 0) {
      _swift_bridgeObjectRelease();
      _swift_bridgeObjectRelease();
      pNVar10 = (NSColor *)NSColor::clearColor((ID)&_OBJC_CLASS___NSColor,"clearColor");
    }
    else {
      pNVar10 = *(NSColor **)(*(ulong *)(unaff_x21.unknown + 0x38) + (long)unaff_x20.unknown * 8);
      _swift_bridgeObjectRelease_n();
    }
    CVar8 = SwiftUI::Color::init(pNVar10);
    *unaff_x19 = CVar8.unknown;
    return (Color)CVar8.unknown;
  case (undefined **)0x74:
    goto switchD_100573390_caseD_74;
  case (undefined **)0x76:
    goto switchD_100573390_caseD_76;
  case (undefined **)0x7e:
  case (undefined **)0x82:
  case (undefined **)0x86:
    puVar31 = (ushort *)unaff_x29[2];
    HVar33.unknown = (undefined *)(ulong)*(byte *)(unaff_x29 + 3);
    ppuVar34 = (undefined **)unaff_x29[4];
    in_x12 = (ulong)*(byte *)(unaff_x29 + 5);
    in_x13 = (NSArray *)unaff_x29[6];
    in_x14 = (code *)unaff_x29[7];
  case (undefined **)0xfa:
    param_15 = (undefined **)CONCAT71(uStack0000000000000019,(char)in_x12);
    param_16 = in_x13;
    param_17 = (NSArray *)in_x14;
switchD_100573390_caseD_74:
    param_13 = (undefined *)CONCAT71(param_13._1_7_,(char)HVar33.unknown);
    param_12 = (undefined **)puVar31;
    param_14 = ppuVar34;
    FUN_1005865c4();
    return (Color)CVar8.unknown;
  case (undefined **)0x80:
    pNVar24 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease();
    _objc_msgSend((ID)unaff_x19,"setTypingAttributes:",pNVar24);
    return (Color)(undefined *)0x0;
  case (undefined **)0x84:
    goto switchD_100573390_caseD_84;
  case (undefined **)0x88:
    goto switchD_100573390_caseD_88;
  case (undefined **)0x8e:
    _swift_bridgeObjectRelease();
    _swift_bridgeObjectRelease();
    return (Color)(undefined *)0x0;
  case (undefined **)0x90:
    goto switchD_100573390_caseD_90;
  case (undefined **)0x92:
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    unaff_x22.unknown =
         (undefined *)((long)&stack0x00000000 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
    (**(code **)(unaff_x24 + 0x20))();
    pNVar12 = (NSArray *)unaff_x23.unknown;
    (*(code *)unaff_x26[6])();
    if ((int)pNVar12 == 1) {
      FUN_10024dacc();
      return (Color)unaff_x23.unknown;
    }
    (*(code *)unaff_x26[4])(unaff_x22.unknown);
    puVar30 = &DAT_100782248;
    FUN_1001be828();
    _swift_allocObject();
    *(undefined8 *)(puVar30 + 0x18) = 2;
    *(undefined8 *)(puVar30 + 0x10) = 1;
    *(undefined **)(puVar30 + 0x38) = unaff_x21.unknown;
    FUN_10003c408(puVar30 + 0x20);
    (*(code *)unaff_x26[2])();
    unaff_x23.unknown = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar30);
    ppuVar26 = &PTR_s_makeFirstResponder__100755000;
    goto switchD_100573390_caseD_76;
  case (undefined **)0x9a:
  case (undefined **)0x9e:
  case (undefined **)0xa2:
    HVar33.unknown = (undefined *)((ulong)_uStack0000000000000058 & 0xff);
    in_x12 = (ulong)in_stack_00000068 & 0xff;
    puVar31 = (ushort *)_uStack0000000000000050;
    ppuVar34 = in_stack_00000060;
    in_x13 = in_stack_00000070;
    in_x14 = in_stack_00000078;
    _uStack0000000000000040 = unaff_x29;
    in_stack_00000048 = unaff_x30;
    goto switchD_100573390_caseD_90;
  case (undefined **)0x9c:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined **)0xa0:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined **)0xa4:
    goto switchD_100573390_caseD_a4;
  case (undefined **)0xaa:
    if (((ulong)unaff_x20.unknown & 1) != 0) {
      ram0x00010067f930 = 0xe700007265;
      _USHORT_10067f938 = 0xc6007d00a4009e;
      return (Color)(undefined *)0x0;
    }
    param_14 = (undefined **)((ulong)unaff_x19 & 0xff);
    param_16 = (NSArray *)0x0;
    param_17 = (NSArray *)CONCAT71(uStack0000000000000029,0x60);
    param_15 = (undefined **)unaff_x22.unknown;
    Combine::PassthroughSubject::send
              (*(PassthroughSubject **)
                (unaff_x21.unknown + _TtC11RichTextKit15RichTextContext::actionPublisher),
               &stack0x00000010);
    ppuVar17 = (undefined **)&DAT_10067fda0;
    _swift_getKeyPath(&DAT_10067fda0);
    unaff_x23.unknown = &DAT_10067fdc8;
    _swift_getKeyPath(&DAT_10067fdc8);
    pcVar40 = (code *)&stack0x00000010;
    Combine::Published::_modify_subscript();
    uVar28 = *(ulong *)unaff_x21.unknown;
    _swift_isUniquelyReferenced_nonNull_native();
                    /* WARNING: Load size is inaccurate */
    param_13 = *unaff_x21.unknown;
    FUN_10054712c();
    puVar30 = param_13;
    if ((uVar28 & 1) == 0) {
      FUN_100546ef4();
    }
    else {
      *(undefined **)(*(long *)(param_13 + 0x38) + (long)unaff_x19 * 8) = unaff_x22.unknown;
    }
    *(undefined **)unaff_x21.unknown = puVar30;
    CVar8.unknown = &stack0x00000010;
  case (undefined **)0xc6:
    (*pcVar40)(CVar8.unknown,0);
    _swift_release(ppuVar17);
    _swift_release(unaff_x23.unknown);
                    /* WARNING: Read-only address (ram,0x00010067f930) is written */
                    /* WARNING: Read-only address (ram,0x00010067f938) is written */
    return (Color)unaff_x23.unknown;
  case (undefined **)0xac:
    goto switchD_100573390_caseD_ac;
  case (undefined **)0xae:
    goto switchD_100573390_caseD_ae;
  case (undefined **)0xb6:
  case (undefined **)0xba:
  case (undefined **)0xbe:
    goto switchD_100573390_caseD_b6;
  case (undefined **)0xb8:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined **)0xbc:
    FUN_10000e624();
    FUN_10053d774();
    _swift_setDeallocating();
    FUN_10024dacc();
    FUN_1005919b8(unaff_x24);
    _swift_bridgeObjectRelease(unaff_x24);
                    /* WARNING: Read-only address (ram,0x00010067f930) is written */
                    /* WARNING: Read-only address (ram,0x00010067f938) is written */
    return (Color)unaff_x24;
  case (undefined **)0xc0:
    FUN_100585df8();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)unaff_x21.unknown);
    FUN_10024dacc();
    (*(code *)unaff_x25[1])();
    return (Color)unaff_x27.unknown;
  case (undefined **)0xd0:
    puVar27 = (undefined8 *)0x0;
    FUN_10000e624(*(undefined **)((long)unaff_x20.unknown + 0x38) + 0xcadcdec80);
    _swift_bridgeObjectRelease();
    if (param_17 == (NSArray *)0x0) {
      FUN_100546eb4(&stack0x00000010);
    }
    else {
      puVar32 = &param_13;
      puVar27 = (undefined8 *)&stack0x00000010;
      _swift_dynamicCast(puVar32,puVar27,PTR___type_metadata_for_Any_1007028c8 + 8,
                         PTR___type_metadata_for_Swift_Int_100701880,6);
      if ((((ulong)puVar32 & 1) != 0) && (param_13 == (undefined *)0x1)) {
        ppuVar17 = unaff_x19;
        _swift_isUniquelyReferenced_nonNull_native();
        ppuVar16 = unaff_x19;
        if (((ulong)ppuVar17 & 1) == 0) {
          puVar27 = (undefined8 *)(unaff_x19[2] + 1);
          ppuVar16 = (undefined **)0x0;
          FUN_10054b3fc(0,puVar27,1);
        }
        puVar30 = ppuVar16[2];
        puVar32 = (undefined8 *)(puVar30 + 1);
        unaff_x19 = ppuVar16;
        if ((undefined *)((ulong)ppuVar16[3] >> 1) <= puVar30) {
          unaff_x19 = (undefined **)(ulong)((undefined *)0x1 < ppuVar16[3]);
          puVar27 = puVar32;
          FUN_10054b3fc(unaff_x19,puVar32,1,ppuVar16);
        }
        unaff_x19[2] = (undefined *)puVar32;
        *(undefined1 *)((long)unaff_x19 + (long)(puVar30 + 0x20)) = 3;
      }
    }
    if (*(undefined **)((long)unaff_x20.unknown + 0x10) == (undefined *)0x0) {
      param_15 = (undefined **)0x0;
      param_14 = (undefined **)0x0;
      param_17 = (NSArray *)0x0;
      param_16 = (NSArray *)0x0;
    }
    else {
      lVar19 = *(long *)PTR__NSUnderlineStyleAttributeName_1006fe048;
      _swift_bridgeObjectRetain();
      thunk_FUN_10000e988(lVar19);
      if (((ulong)puVar27 & 1) == 0) {
        _swift_bridgeObjectRelease();
        param_15 = (undefined **)0x0;
        param_14 = (undefined **)0x0;
        param_17 = (NSArray *)0x0;
        param_16 = (NSArray *)0x0;
      }
      else {
        FUN_10000e624(*(undefined **)((long)unaff_x20.unknown + 0x38) + lVar19 * 0x20,
                      &stack0x00000010);
        _swift_bridgeObjectRelease();
        if (param_17 != (NSArray *)0x0) {
                    /* WARNING: Read-only address (ram,0x00010067f930) is written */
                    /* WARNING: Read-only address (ram,0x00010067f938) is written */
          puVar27 = &param_13;
          _swift_dynamicCast(puVar27,&stack0x00000010,PTR___type_metadata_for_Any_1007028c8 + 8,
                             PTR___type_metadata_for_Swift_Int_100701880,6);
          if (((ulong)puVar27 & 1) == 0) {
            return (Color)(undefined *)unaff_x19;
          }
          if (param_13 == (undefined *)0x1) {
            ppuVar17 = unaff_x19;
            _swift_isUniquelyReferenced_nonNull_native();
            ppuVar16 = unaff_x19;
            if (((ulong)ppuVar17 & 1) == 0) {
              ppuVar16 = (undefined **)0x0;
              FUN_10054b3fc(0,unaff_x19[2] + 1,1,unaff_x19);
            }
            puVar30 = ppuVar16[2];
            ppuVar17 = ppuVar16;
            if ((undefined *)((ulong)ppuVar16[3] >> 1) <= puVar30) {
              ppuVar17 = (undefined **)(ulong)((undefined *)0x1 < ppuVar16[3]);
              FUN_10054b3fc(ppuVar17,puVar30 + 1,1,ppuVar16);
            }
            ppuVar17[2] = puVar30 + 1;
            *(undefined1 *)((long)ppuVar17 + (long)(puVar30 + 0x20)) = 2;
            return (Color)(undefined *)ppuVar17;
          }
          return (Color)(undefined *)unaff_x19;
        }
      }
    }
    FUN_100546eb4(&stack0x00000010);
                    /* WARNING: Read-only address (ram,0x00010067f930) is written */
                    /* WARNING: Read-only address (ram,0x00010067f938) is written */
    return (Color)(undefined *)unaff_x19;
  case (undefined **)0xd1:
    goto switchD_100573390_caseD_d1;
  case (undefined **)0xd2:
    FUN_10057d578();
    puVar36 = (undefined *)
              _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffc0,"readablePasteboardTypes");
    FUN_100527c5c(0);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    uVar11 = *(undefined8 *)PTR__NSPasteboardTypePNG_1006fdff0;
    puVar30 = puVar36;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar29 = puVar36;
    if (((ulong)puVar30 & 1) == 0) {
      puVar29 = (undefined *)0x0;
      FUN_10054b704(0,*(long *)(puVar36 + 0x10) + 1,1,puVar36);
    }
    uVar28 = *(ulong *)(puVar29 + 0x10);
    puVar30 = puVar29;
    if (*(ulong *)(puVar29 + 0x18) >> 1 <= uVar28) {
      puVar30 = (undefined *)(ulong)(1 < *(ulong *)(puVar29 + 0x18));
      FUN_10054b704(puVar30,uVar28 + 1,1,puVar29);
    }
    *(ulong *)(puVar30 + 0x10) = uVar28 + 1;
    *(undefined8 *)(puVar30 + uVar28 * 8 + 0x20) = uVar11;
    return (Color)puVar30;
  case (undefined **)0xd6:
    puVar30 = *(undefined **)((long)unaff_x22.unknown + 0x28);
    unaff_x29[-0x1a] = *(undefined **)((long)unaff_x22.unknown + 0x30);
    puVar29 = *(undefined **)((long)unaff_x22.unknown + 0x38);
    FUN_10054bdb4();
    uVar28 = (ulong)(byte)*(NSArray *)(unaff_x23.unknown + 0x50);
    unaff_x21.unknown = &DAT_1007451f0;
    _swift_allocObject(&DAT_1007451f0,
                       (undefined *)
                       ((long)unaff_x26 + (uVar28 + 0x50 & (uVar28 ^ 0xffffffffffffffff))),
                       uVar28 | 7);
                    /* WARNING: Load size is inaccurate */
    puVar36 = *unaff_x22.unknown;
    puVar41 = *(undefined **)((long)unaff_x22.unknown + 0x18);
    puVar46 = *(undefined **)((long)unaff_x22.unknown + 0x10);
    *(undefined **)(unaff_x21.unknown + 0x18) = *(undefined **)((long)unaff_x22.unknown + 8);
    *(undefined **)(unaff_x21.unknown + 0x10) = puVar36;
    *(undefined **)(unaff_x21.unknown + 0x28) = puVar41;
    *(undefined **)(unaff_x21.unknown + 0x20) = puVar46;
    puVar36 = *(undefined **)((long)unaff_x22.unknown + 0x20);
    puVar41 = *(undefined **)((long)unaff_x22.unknown + 0x38);
    puVar46 = *(undefined **)((long)unaff_x22.unknown + 0x30);
    *(undefined **)(unaff_x21.unknown + 0x38) = *(undefined **)((long)unaff_x22.unknown + 0x28);
    *(undefined **)(unaff_x21.unknown + 0x30) = puVar36;
    *(undefined **)(unaff_x21.unknown + 0x48) = puVar41;
    *(undefined **)(unaff_x21.unknown + 0x40) = puVar46;
    FUN_10054d6d4();
    unaff_x29[-0x10] = unaff_x22.unknown;
    unaff_x29[-0xf] = FUN_100580fac;
    unaff_x29[-0xe] = unaff_x21.unknown;
    unaff_x29[-0x16] = (undefined *)unaff_x19;
    unaff_x29[-0x15] = unaff_x28.unknown;
    unaff_x29[-0x14] = unaff_x20.unknown;
    FUN_10000988c(unaff_x29 + -0xc);
    _swift_retain();
    FUN_10006a83c(unaff_x29 + -0xd);
    _swift_retain(puVar30);
    FUN_100009df4(unaff_x29[-0x1a],puVar29);
    unaff_x19 = (undefined **)&DAT_10077fe50;
    FUN_1001be828(&DAT_10077fe50);
    FUN_1001be828(&DAT_100782228);
    CVar8.unknown = (undefined *)&DAT_10077fe58;
    param_6 = (undefined **)
              PTR_SwiftUI__SwiftUI__Label<undefined,undefined>_>SwiftUI__View_1007009f8;
    goto switchD_100573390_caseD_ae;
  case (undefined **)0xda:
    bVar6 = false;
    bVar7 = true;
    if ((double)param_1.unknown <= (double)param_2) {
      bVar6 = false;
      bVar7 = true;
      if (!NAN((double)param_2) && !NAN((double)param_3)) {
        bVar6 = (double)param_2 == (double)param_3;
        bVar7 = (double)param_3 <= (double)param_2;
      }
    }
    if (bVar7 && !bVar6) {
      _uStack0000000000000050 = (undefined **)CONCAT44(param_11,uStack0000000000000050);
      _uStack0000000000000040 = (undefined **)CONCAT44(param_9,uStack0000000000000040);
      in_stack_00000048 = param_6;
      _uStack0000000000000058 = param_8;
      static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
      pOVar15 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)CVar8.unknown);
      os::_os_log(CVar8.unknown,0x100000000,pOVar15,"Contradictory frame constraints specified.",
                  0x2a,2,PTR___swiftEmptyArrayStorage_1007028e8);
    }
    param_15 = (undefined **)(CONCAT71(uStack0000000000000019,(char)unaff_x25) & 0xffffffffffffff01)
    ;
    param_13 = (undefined *)(CONCAT71(param_13._1_7_,(char)unaff_x26) & 0xffffffffffffff01);
    param_12 = unaff_x19;
    param_14 = (undefined **)unaff_x27.unknown;
    param_16 = (NSArray *)unaff_x23.unknown;
    param_17 = (NSArray *)unaff_x28.unknown;
    SwiftUI::_FlexFrameLayout::_init((Alignment)0x656e6f64);
    FUN_100587114();
    CVar8.unknown = (undefined *)&DAT_100780000;
    goto switchD_100573390_caseD_b6;
  case (undefined **)0xde:
    if (!in_ZR) {
      HVar33.unknown = (undefined *)(in_x12 & 0xffff | 0xed00006867750000);
      ppuVar34 = (undefined **)0x6874656b69727473;
    }
    if ((int)unaff_x19 != 0) {
      ppuVar26 = (undefined **)0xe600000000000000;
      puVar31 = (ushort *)(undefined **)0x63696c617469;
    }
    if ((int)unaff_x19 < 2) {
      HVar33.unknown = (undefined *)ppuVar26;
      ppuVar34 = (undefined **)puVar31;
    }
    SVar47.bridgeObject = HVar33.unknown;
    SVar47.str = (char *)ppuVar34;
    Swift::String::hash((Hasher)&param_13,SVar47);
    _swift_bridgeObjectRelease();
    CVar8.unknown = (undefined *)Swift::Hasher::_finalize(HVar33);
    return (Color)CVar8.unknown;
  case (undefined **)0xdf:
  case (undefined **)0xee:
    if (!in_ZR || (NSArray *)0x18 < in_x13) {
      unaff_x19 = (undefined **)(((ulong)HVar33.unknown & 0x10067f934) + 0x656e6f64);
      goto LAB_10058b970;
    }
    unaff_x26 = (undefined **)((ulong)((long)unaff_x19 + 0xf) & 0xfffffffffffffff8);
    unaff_x27.unknown = &DAT_e400000000000008;
    *unaff_x26 = _DAT_e400000000000008;
    unaff_x24 = _DAT_e400000000000010;
    unaff_x23.unknown = (NSArray *)0xe400000000000018;
    unaff_x22.unknown = (undefined *)(unaff_x26 + 2);
    unaff_x26[1] = _DAT_e400000000000010;
    unaff_x28.unknown = ppuVar26[2];
    _swift_bridgeObjectRetain();
    _swift_retain(puVar30);
  case (undefined **)0xf6:
    _swift_retain(unaff_x24);
    (*(code *)unaff_x28.unknown)(unaff_x22.unknown,unaff_x23.unknown);
    ppuVar26 = (undefined **)((long)unaff_x25 + (long)unaff_x26);
    puVar31 = (ushort *)((long)unaff_x25 + (long)unaff_x27.unknown);
    *(char *)ppuVar26 = (char)*puVar31;
switchD_100573390_caseD_e2:
    *(undefined *)((long)ppuVar26 + 1) = *(undefined *)((long)puVar31 + 1);
    puVar27 = (undefined8 *)((ulong)((long)ppuVar26 + 9) & 0xfffffffffffffff8);
    puVar32 = (undefined8 *)((ulong)((long)puVar31 + 9) & 0xfffffffffffffff8);
    uVar11 = puVar32[1];
    *puVar27 = *puVar32;
    puVar27[1] = uVar11;
LAB_10058b970:
    _swift_retain();
    return (Color)(undefined *)unaff_x19;
  case (undefined **)0xe0:
  case (undefined **)0xef:
    FUN_100524ae8();
    FUN_100546eb4(&stack0x00000040);
    pNVar24 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease();
    _objc_msgSend((ID)unaff_x19,"setTypingAttributes:",pNVar24);
    return (Color)(undefined *)0x0;
  case (undefined **)0xe1:
  case (undefined **)0xf0:
    puVar27 = (undefined8 *)((ulong)((long)ppuVar26 + 9) & 0xfffffffffffffff8);
                    /* WARNING: Read-only address (ram,0x00010067f930) is written */
                    /* WARNING: Read-only address (ram,0x00010067f938) is written */
    _USHORT_10067f938 = puVar27[1];
    ram0x00010067f930 = *puVar27;
    return (Color)(undefined *)unaff_x19;
  case (undefined **)0xe2:
  case (undefined **)0xf1:
    goto switchD_100573390_caseD_e2;
  case (undefined **)0xe3:
  case (undefined **)0xf2:
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    CVar8.unknown = (undefined *)((long)&stack0x00000000 - extraout_x12_00);
    puVar41 = *(undefined **)unaff_x24;
    unaff_x29[-0x10] = puVar41;
    puVar36 = unaff_x29[-0x1c];
    puVar46 = unaff_x29[-0x1b];
    (**(code **)(unaff_x28.unknown + 0x10))(puVar36);
    uVar28 = (ulong)(byte)unaff_x28.unknown[0x50];
    uVar35 = uVar28 + 0x30 & (uVar28 ^ 0xffffffffffffffff);
    puVar30 = &DAT_100745b88;
    _swift_allocObject(&DAT_100745b88,(NSArray *)(unaff_x23.unknown + uVar35),uVar28 | 7);
    puVar29 = unaff_x29[-0x20];
    *(undefined **)(puVar30 + 0x10) = unaff_x27.unknown;
    *(undefined **)(puVar30 + 0x18) = puVar29;
    puVar29 = unaff_x29[-0x1f];
    *(undefined **)(puVar30 + 0x20) = unaff_x29[-0x21];
    *(undefined **)(puVar30 + 0x28) = puVar29;
    puVar29 = puVar30 + uVar35;
    (**(code **)(unaff_x28.unknown + 0x20))(puVar29,puVar36,puVar46);
    FUN_10058cb28();
    _swift_bridgeObjectRetain(puVar41);
    pTVar21 = &TargetProtocolConformanceDescriptor_100680cc8;
    _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100680cc8,unaff_x29[-0x1d]);
    unaff_x29[-0x13] = puVar29;
    unaff_x29[-0x12] = (undefined *)pTVar21;
    unaff_x29[-0x11] =
         PTR___protocol_witness_table_for_SwiftUI_EmptyView___SwiftUI_View_in_SwiftUI_100700de0;
    puVar36 = unaff_x29[-0x1e];
    puVar29 = PTR__SwiftUI__SwiftUI__Section<undefined,undefined,undefined>_>SwiftUI__View_100700c70
    ;
    _swift_getWitnessTable
              (PTR__SwiftUI__SwiftUI__Section<undefined,undefined,undefined>_>SwiftUI__View_100700c70
               ,puVar36,unaff_x29 + -0x13);
    pTVar21 = &TargetProtocolConformanceDescriptor_100680e40;
    _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100680e40,unaff_x29[-0x16]);
    *(TargetProtocolConformanceDescriptor **)(CVar8.unknown + -0x10) = pTVar21;
    (extension_SwiftUI)::SwiftUI::ForEach::_init
              (pTVar21,FUN_10058cc78,puVar30,unaff_x29[-0x18],unaff_x29[-0x19],puVar36,
               unaff_x29[-0x1a],puVar29);
    unaff_x29[-0x14] = puVar29;
    _swift_getWitnessTable
              (
              PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48
              );
    thunk_FUN_1000b5580(CVar8.unknown);
    pcVar40 = *(code **)(unaff_x29[-0x17] + 8);
    (*pcVar40)();
    FUN_1000b5580(unaff_x29[-0x15],CVar8.unknown);
    (*pcVar40)(CVar8.unknown);
    return (Color)CVar8.unknown;
  case (undefined **)0xf3:
    IVar23 = _objc_msgSend(0x656e6f64,(SEL)0xe400000000000000);
    puVar30 = (undefined *)
              _objc_msgSend((ID)unaff_x19,"characterRangeForGlyphRange:actualGlyphRange:",IVar23,
                            EVar25.unknown,0);
    return (Color)puVar30;
  case (undefined **)0xf4:
    UVar22 = Foundation::UUID::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar22.unknown + -8) + 0x20))();
    iVar3 = *(int *)((long)unaff_x19 + 0x24);
    iVar4 = *(int *)(unaff_x19 + 5);
    puVar27 = (undefined8 *)((long)unaff_x20.unknown + (long)iVar3);
    uVar11 = *puVar27;
    *(undefined8 *)(unaff_x21.unknown + iVar3 + 8) = puVar27[1];
    *(undefined8 *)(unaff_x21.unknown + iVar3) = uVar11;
    *(undefined8 *)(unaff_x21.unknown + iVar4) =
         *(undefined8 *)((long)unaff_x20.unknown + (long)iVar4);
    return (Color)unaff_x21.unknown;
  case (undefined **)0xf5:
    _swift_once(&DAT_10077e868,FUN_1005685ec);
    CVar8.unknown = DAT_100784788;
    _swift_retain(DAT_100784788);
    return (Color)CVar8.unknown;
  case (undefined **)0xf7:
    BVar18 = SwiftUI::Binding::typeMetadataAccessor();
    puVar30 = *(undefined **)(BVar18.unknown + -8);
    unaff_x29[-0x12] = puVar30;
    unaff_x29[-0x11] = BVar18.unknown;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(puVar30 + 0x40) + 0xfU & 0xfffffffffffffff0)
    ;
    lVar45 = (long)&stack0x00000000 - extraout_x8_07;
    unaff_x29[-0xe] = unaff_x22.unknown;
    unaff_x29[-0xd] = (undefined *)unaff_x19;
    unaff_x29[-0x13] = (undefined *)unaff_x19;
    unaff_x29[-0xc] = unaff_x23.unknown;
    unaff_x29[-0xb] = unaff_x20.unknown;
    lVar19 = 0;
    FUN_10058a4e8(0,unaff_x29 + -0xe);
    puVar30 = *(undefined **)(lVar19 + -8);
    unaff_x29[-0x10] = puVar30;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(puVar30 + 0x40));
    lVar43 = lVar45 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    CVar8.unknown = (undefined *)(lVar43 - extraout_x12_01);
    lVar20 = 0;
    FUN_10058d2f4();
    uVar38 = *(undefined8 *)(unaff_x21.unknown + *(int *)(lVar20 + 0x28));
    unaff_x29[-0xe] = unaff_x22.unknown;
    unaff_x29[-0xd] = (undefined *)unaff_x19;
    unaff_x29[-0xc] = unaff_x23.unknown;
    unaff_x29[-0xb] = unaff_x20.unknown;
    lVar20 = 0;
    FUN_10058c14c(0,unaff_x29 + -0xe);
    (**(code **)(unaff_x29[-0x12] + 0x10))
              (lVar45,unaff_x27.unknown + (long)*(int *)(lVar20 + 0x34),unaff_x29[-0x11]);
    uVar37 = *(unaff_x27.unknown + (long)*(int *)(lVar20 + 0x38));
    uVar39 = *(unaff_x27.unknown + (long)*(int *)(lVar20 + 0x3c));
    puVar27 = (undefined8 *)((long)unaff_x27.unknown + (long)*(int *)(lVar20 + 0x40));
    uVar11 = *puVar27;
    uVar2 = puVar27[1];
    *(undefined **)(CVar8.unknown + -0x10) = unaff_x23.unknown;
    *(undefined **)(CVar8.unknown + -8) = unaff_x20.unknown;
    FUN_10058a528(lVar43,uVar38,lVar45,uVar37,uVar39,uVar11,uVar2);
    pTVar21 = &TargetProtocolConformanceDescriptor_100680cc8;
    _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100680cc8,lVar19);
    thunk_FUN_1000b5580(CVar8.unknown,lVar43,lVar19,pTVar21);
    pcVar40 = *(code **)(unaff_x29[-0x10] + 8);
    _swift_bridgeObjectRetain(uVar38);
    _swift_retain(uVar2);
    (*pcVar40)(lVar43,lVar19);
    FUN_1000b5580(unaff_x29[-0xf],CVar8.unknown,lVar19,pTVar21);
    (*pcVar40)(CVar8.unknown,lVar19);
    return (Color)CVar8.unknown;
  case (undefined **)0xf8:
    goto switchD_100573390_caseD_f8;
  case (undefined **)0xfc:
    ram0x00010067f930 = 0xe700007265;
    _USHORT_10067f938 = 0xc6007d00a4009e;
    return (Color)CVar8.unknown;
  }
  ram0x00010067f930 = 0xe700007265;
  _USHORT_10067f938 = 0xc6007d00a4009e;
  return (Color)(undefined *)0xd000000000000013;
switchD_100573390_caseD_ae:
  FUN_1001d7668(CVar8.unknown,unaff_x19,param_6);
  FUN_100580d68();
  MVar48 = SwiftUI::Menu::_init();
  _swift_release(unaff_x21.unknown,MVar48.title.bridgeObject,MVar48._16_8_);
  _swift_bridgeObjectRelease();
  return (Color)unaff_x20.unknown;
switchD_100573390_caseD_90:
  param_15 = (undefined **)CONCAT71(uStack0000000000000019,(char)in_x12);
  param_13 = (undefined *)CONCAT71(param_13._1_7_,(char)HVar33.unknown);
  param_12 = (undefined **)puVar31;
  param_14 = ppuVar34;
  param_16 = in_x13;
  param_17 = (NSArray *)in_x14;
  FUN_1005865c4();
  return (Color)CVar8.unknown;
switchD_100573390_caseD_76:
  _objc_msgSend((ID)unaff_x19,ppuVar26[0x43],unaff_x23.unknown);
  (*(code *)unaff_x26[1])(unaff_x22.unknown);
                    /* WARNING: Read-only address (ram,0x00010067f930) is written */
                    /* WARNING: Read-only address (ram,0x00010067f938) is written */
  return (Color)unaff_x22.unknown;
switchD_100573390_caseD_42:
  (*(code *)ppuVar26)();
  return (Color)CVar8.unknown;
switchD_100573390_caseD_b6:
  CVar8.unknown = CVar8.unknown + 0x7f8;
  FUN_1001be828();
switchD_100573390_caseD_d1:
  ppuVar26 = (undefined **)((long)unaff_x22.unknown + (long)*(int *)((long)CVar8.unknown + 0x24));
  ppuVar26[9] = in_stack_000000b0;
  ppuVar26[8] = in_stack_000000a8;
  ppuVar26[0xb] = in_stack_000000c0;
  ppuVar26[10] = in_stack_000000b8;
  ppuVar26[0xd] = in_stack_000000d0;
  ppuVar26[0xc] = in_stack_000000c8;
  ppuVar26[1] = in_stack_00000070;
  *ppuVar26 = in_stack_00000068;
  ppuVar26[3] = in_stack_00000080;
  ppuVar26[2] = in_stack_00000078;
switchD_100573390_caseD_ac:
  ppuVar26[5] = in_stack_00000090;
  ppuVar26[4] = in_stack_00000088;
  ppuVar26[7] = in_stack_000000a0;
  ppuVar26[6] = in_stack_00000098;
  return (Color)CVar8.unknown;
}

