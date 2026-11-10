// rea decompile_all
// name: FUN_100052b84
// address: 0x100052b84
// body: available
// range: 0x100052b84-0x100053053 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100053050 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100052b84(long param_1,ulong param_2)

{
  Date DVar1;
  Date DVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined *puVar7;
  ID self;
  NSString *pNVar8;
  NSArray *pNVar9;
  ID IVar10;
  char *pcVar11;
  _StringGuts _Var12;
  char *pcVar13;
  void *pvVar14;
  long lVar15;
  long extraout_x8;
  long unaff_x20;
  ulong uVar16;
  void *pvVar17;
  long lVar18;
  double dVar19;
  double dVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String separator;
  undefined1 auStack_b0 [16];
  void *local_a0;
  
  lVar15 = *(long *)PTR____stack_chk_guard_1006fe318;
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar18 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  DVar2 = Foundation::Date::init();
  dVar19 = Foundation::Date::get_timeIntervalSince1970(DVar2);
  (**(code **)(lVar18 + 8))(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),DVar1.unknown);
  puVar7 = &DAT_1006143a8;
  _swift_getKeyPath(&DAT_1006143a8);
  puVar3 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  _swift_bridgeObjectRetain(param_2);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar7,puVar3);
  _swift_release(puVar7);
  _swift_beginAccess(unaff_x20 + 0xd8,&stack0xffffffffffffff80,0,0);
  uVar16 = *(ulong *)(unaff_x20 + 0xd8);
  uVar4 = param_2;
  if (*(long *)(uVar16 + 0x10) == 0) {
LAB_100052cf0:
    _swift_bridgeObjectRelease(uVar4);
  }
  else {
    _swift_bridgeObjectRetain(uVar16);
    lVar18 = param_1;
    FUN_10000e920();
    if ((uVar4 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      uVar4 = uVar16;
      goto LAB_100052cf0;
    }
    dVar20 = *(double *)(*(long *)(uVar16 + 0x38) + lVar18 * 8);
    _swift_bridgeObjectRelease(param_2);
    _swift_bridgeObjectRelease(uVar16);
    if (dVar19 - dVar20 < 2.0) goto LAB_100053018;
  }
  puVar7 = &DAT_1006143a8;
  puVar5 = puVar7;
  _swift_getKeyPath(&DAT_1006143a8);
  _swift_bridgeObjectRetain(param_2);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff68,puVar5,puVar3);
  _swift_release(puVar5);
  _swift_getKeyPath(&DAT_1006143a8);
  Observation::ObservationRegistrar::_willSet(&stack0xffffffffffffff68,puVar7,puVar3);
  _swift_release(puVar7);
  pvVar14 = (void *)0x0;
  _swift_beginAccess(unaff_x20 + 0xd8,&stack0xffffffffffffff68,0x21);
  uVar6 = *(undefined8 *)(unaff_x20 + 0xd8);
  _swift_isUniquelyReferenced_nonNull_native(uVar6);
  local_a0 = *(void **)(unaff_x20 + 0xd8);
  lVar18 = param_1;
  uVar4 = param_2;
  FUN_10016ff78(param_1,param_2,uVar6);
  pvVar17 = local_a0;
  if ((uVar4 & 1) == 0) {
    pvVar14 = local_a0;
    FUN_1001b7bf0(dVar19);
    _swift_bridgeObjectRetain(param_2);
  }
  else {
    *(double *)(*(long *)((long)local_a0 + 0x38) + lVar18 * 8) = dVar19;
  }
  *(void **)(unaff_x20 + 0xd8) = pvVar17;
  _swift_endAccess(&stack0xffffffffffffff68);
  _swift_bridgeObjectRelease(param_2);
  puVar7 = &DAT_1006143a8;
  _swift_getKeyPath(&DAT_1006143a8);
  Observation::ObservationRegistrar::_didSet(&stack0xffffffffffffff68,puVar7,puVar3);
  _swift_release(puVar7);
  puVar7 = &_OBJC_CLASS___NSTask;
  _objc_allocWithZone();
  self = _objc_msgSend((ID)puVar7,"init");
  pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(self,"setLaunchPath:",pNVar8);
  puVar7 = &DAT_10075ee30;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar7 + 0x18) = 4;
  *(undefined8 *)(puVar7 + 0x10) = 2;
  *(undefined8 *)(puVar7 + 0x20) = 0x652d;
  *(undefined8 *)(puVar7 + 0x28) = 0xe200000000000000;
  *(long *)(puVar7 + 0x30) = param_1;
  *(ulong *)(puVar7 + 0x38) = param_2;
  _swift_bridgeObjectRetain(param_2);
  puVar5 = PTR___type_metadata_for_Swift_String_100701480;
  pNVar9 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar7);
  _objc_msgSend(self,"setArguments:",pNVar9);
  IVar10 = _objc_msgSend(self,"launchAndReturnError:",&stack0xffffffffffffff68);
  pvVar17 = (void *)0x0;
  if ((int)IVar10 == 0) {
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    pcVar11 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var12.unknown = (undefined *)0x40;
    pcVar13 = (char *)0x7;
    _swift_allocObject();
    pcVar11[0x18] = '\x02';
    pcVar11[0x19] = '\0';
    pcVar11[0x1a] = '\0';
    pcVar11[0x1b] = '\0';
    pcVar11[0x1c] = '\0';
    pcVar11[0x1d] = '\0';
    pcVar11[0x1e] = '\0';
    pcVar11[0x1f] = '\0';
    pcVar11[0x10] = '\x01';
    pcVar11[0x11] = '\0';
    pcVar11[0x12] = '\0';
    pcVar11[0x13] = '\0';
    pcVar11[0x14] = '\0';
    pcVar11[0x15] = '\0';
    pcVar11[0x16] = '\0';
    pcVar11[0x17] = '\0';
    Swift::_StringGuts::grow(0x1d,_Var12);
    SVar21.bridgeObject = (void *)0x80000001005a3360;
    SVar21.str = (char *)0xd00000000000001b;
    SVar23.bridgeObject = pvVar14;
    SVar23.str = pcVar13;
    Swift::String::append(SVar21,SVar23);
    puVar7 = &DAT_10075ee38;
    local_a0 = pvVar17;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (&local_a0,&stack0xffffffffffffff68,puVar7,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    *(undefined **)(pcVar11 + 0x38) = puVar5;
    pcVar11[0x20] = '\0';
    pcVar11[0x21] = '\0';
    pcVar11[0x22] = '\0';
    pcVar11[0x23] = '\0';
    pcVar11[0x24] = '\0';
    pcVar11[0x25] = '\0';
    pcVar11[0x26] = '\0';
    pcVar11[0x27] = '\0';
    pcVar11[0x28] = '\0';
    pcVar11[0x29] = '\0';
    pcVar11[0x2a] = '\0';
    pcVar11[0x2b] = '\0';
    pcVar11[0x2c] = '\0';
    pcVar11[0x2d] = '\0';
    pcVar11[0x2e] = '\0';
    pcVar11[0x2f] = -0x20;
    SVar22.bridgeObject = (void *)0x20;
    SVar22.str = pcVar11;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar22,separator);
    _swift_bridgeObjectRelease(pcVar11);
    _swift_errorRelease(pvVar17);
  }
  else {
    _objc_msgSend(self,"waitUntilExit");
  }
LAB_100053018:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar15) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

