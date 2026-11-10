// rea decompile_all
// name: FUN_1000de788
// address: 0x1000de788
// body: available
// range: 0x1000de788-0x1000deb8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000deb8c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000de788(char *param_1,char *param_2)

{
  long lVar1;
  URL UVar2;
  undefined *puVar3;
  undefined *puVar4;
  URL UVar5;
  URL UVar6;
  NSURL *pNVar7;
  ID IVar8;
  char *pcVar9;
  char *pcVar10;
  _StringGuts _Var11;
  URL UVar12;
  char *pcVar13;
  long lVar14;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long unaff_x20;
  long lVar15;
  long lVar16;
  URL UVar17;
  code *pcVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String separator;
  undefined auStack_c0 [8];
  ID local_b8;
  long local_b0;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  char *pcStack_88;
  
  lVar14 = *(long *)PTR____stack_chk_guard_1006fe318;
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar15 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  UVar5.unknown = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  UVar17.unknown = UVar5.unknown + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_b0 = (long)UVar17.unknown - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = ((long)UVar17.unknown - extraout_x12_00) - extraout_x12_01;
  local_b8 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  puVar3 = &DAT_10061b2a0;
  _swift_getKeyPath(&DAT_10061b2a0);
  puVar4 = &DAT_10075e310;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar3,puVar4);
  _swift_release(puVar3);
  lVar1 = _TtC9NotchNook8TrayFile::_url;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook8TrayFile::_url,&stack0xffffffffffffff80,0,0);
  (**(code **)(lVar15 + 0x10))(lVar16,unaff_x20 + lVar1,UVar2.unknown);
  local_a0 = (char *)0x2e;
  uStack_98 = 0xe100000000000000;
  local_90 = param_1;
  pcStack_88 = param_2;
  FUN_100009414();
  UVar6.unknown = (undefined *)&local_a0;
  UVar12.unknown = PTR___type_metadata_for_Swift_String_100701480;
  (extension_Foundation)::Swift::StringProtocol::_components();
  if (*(char **)((long)UVar6.unknown + 0x10) == (char *)0x0) {
    _swift_bridgeObjectRelease();
    UVar6.unknown = param_2;
    _swift_bridgeObjectRetain();
  }
  else {
    param_1 = *(char **)((long)UVar6.unknown + 0x20);
    param_2 = *(char **)((long)UVar6.unknown + 0x28);
    _swift_bridgeObjectRetain(param_2);
    _swift_bridgeObjectRelease();
  }
  Foundation::URL::deletingLastPathComponent(UVar6);
  SVar19.bridgeObject = param_2;
  SVar19.str = param_1;
  Foundation::URL::appendingPathComponent(SVar19,UVar12);
  _swift_bridgeObjectRelease(param_2);
  pcVar18 = *(code **)(lVar15 + 8);
  (*pcVar18)(UVar5.unknown,UVar2.unknown);
  SVar19 = Foundation::URL::get_pathExtension(UVar5);
  lVar1 = local_b0;
  Foundation::URL::appendingPathExtension(SVar19,UVar12);
  _swift_bridgeObjectRelease(SVar19.bridgeObject);
  (*pcVar18)(UVar17.unknown,UVar2.unknown);
  UVar6.unknown = Foundation::URL::_bridgeToObjectiveC(UVar17);
  pNVar7 = Foundation::URL::_bridgeToObjectiveC(UVar6);
  local_90 = (char *)0x0;
  IVar8 = _objc_msgSend(local_b8,"moveItemAtURL:toURL:error:",UVar6.unknown,pNVar7,&local_90);
  if ((IVar8 & 1) == 0) {
    pcVar9 = local_90;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    pcVar10 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var11.unknown = (undefined *)0x40;
    pcVar13 = (char *)0x7;
    _swift_allocObject();
    pcVar10[0x18] = '\x02';
    pcVar10[0x19] = '\0';
    pcVar10[0x1a] = '\0';
    pcVar10[0x1b] = '\0';
    pcVar10[0x1c] = '\0';
    pcVar10[0x1d] = '\0';
    pcVar10[0x1e] = '\0';
    pcVar10[0x1f] = '\0';
    pcVar10[0x10] = '\x01';
    pcVar10[0x11] = '\0';
    pcVar10[0x12] = '\0';
    pcVar10[0x13] = '\0';
    pcVar10[0x14] = '\0';
    pcVar10[0x15] = '\0';
    pcVar10[0x16] = '\0';
    pcVar10[0x17] = '\0';
    local_90 = (char *)0x0;
    pcStack_88 = (char *)0xe000000000000000;
    Swift::_StringGuts::grow(0x19,_Var11);
    SVar20.bridgeObject = (void *)0x80000001005a6440;
    SVar20.str = (char *)0xd000000000000017;
    SVar22.bridgeObject = pNVar7;
    SVar22.str = pcVar13;
    Swift::String::append(SVar20,SVar22);
    puVar3 = &DAT_10075ee38;
    local_a0 = pcVar9;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (&local_a0,&local_90,puVar3,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    *(undefined **)(pcVar10 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    *(char **)(pcVar10 + 0x20) = local_90;
    *(char **)(pcVar10 + 0x28) = pcStack_88;
    SVar21.bridgeObject = (void *)0x20;
    SVar21.str = pcVar10;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar21,separator);
    _swift_bridgeObjectRelease(pcVar10);
    _swift_errorRelease(pcVar9);
  }
  else {
    FUN_1000df404(lVar1);
  }
  (*pcVar18)(lVar1,UVar2.unknown);
  (*pcVar18)(lVar16,UVar2.unknown);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

