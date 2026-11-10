// rea decompile_all
// name: FUN_10017bdec
// address: 0x10017bdec
// body: available
// range: 0x10017bdec-0x10017c17b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10017c178 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10017bdec(void)

{
  undefined *puVar1;
  URL UVar2;
  ID IVar3;
  URL UVar4;
  NSURL *pNVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  char *pcVar8;
  URL in_x3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  undefined8 unaff_x20;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  code *pcVar12;
  long lVar13;
  String SVar14;
  String SVar15;
  String separator;
  undefined1 auStack_b0 [16];
  undefined8 auStack_a0 [2];
  undefined1 auStack_90 [8];
  long local_88;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar1 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar11 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar13 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar9 = (long)puVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar9 - extraout_x12;
  IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  UVar4.unknown = (undefined *)NSFileManager::temporaryDirectory(IVar3,"temporaryDirectory");
  Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar4);
  SVar14.bridgeObject = (void *)0xe900000000000073;
  SVar14.str = (char *)0x656c694679617254;
  Foundation::URL::appendingPathComponent(SVar14,true,in_x3);
  pcVar12 = *(code **)(lVar13 + 8);
  (*pcVar12)(lVar9,UVar2.unknown);
  UVar4.unknown =
       (undefined *)NSFileManager::defaultManager(&_OBJC_CLASS___NSFileManager,"defaultManager");
  pNVar5 = Foundation::URL::_bridgeToObjectiveC(UVar4);
  local_70 = 0;
  IVar3 = NSFileManager::createDirectoryAtURL_withIntermediateDirectories_attributes_error_
                    ((ID)UVar4.unknown,
                     "createDirectoryAtURL:withIntermediateDirectories:attributes:error:",pNVar5,1,0
                     ,&local_70);
  if ((int)IVar3 == 0) {
    uVar7 = local_70;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    pcVar8 = &DAT_10075ea10;
    FUN_1000025c4();
    _swift_allocObject();
    pcVar8[0x18] = '\x02';
    pcVar8[0x19] = '\0';
    pcVar8[0x1a] = '\0';
    pcVar8[0x1b] = '\0';
    pcVar8[0x1c] = '\0';
    pcVar8[0x1d] = '\0';
    pcVar8[0x1e] = '\0';
    pcVar8[0x1f] = '\0';
    pcVar8[0x10] = '\x01';
    pcVar8[0x11] = '\0';
    pcVar8[0x12] = '\0';
    pcVar8[0x13] = '\0';
    pcVar8[0x14] = '\0';
    pcVar8[0x15] = '\0';
    pcVar8[0x16] = '\0';
    pcVar8[0x17] = '\0';
    *(undefined **)(pcVar8 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar8[0x20] = '\x1f';
    pcVar8[0x21] = '\0';
    pcVar8[0x22] = '\0';
    pcVar8[0x23] = '\0';
    pcVar8[0x24] = '\0';
    pcVar8[0x25] = '\0';
    pcVar8[0x26] = '\0';
    pcVar8[0x27] = -0x30;
    pcVar8[0x28] = '@';
    pcVar8[0x29] = -0x7a;
    pcVar8[0x2a] = 'Z';
    pcVar8[0x2b] = '\0';
    pcVar8[0x2c] = '\x01';
    pcVar8[0x2d] = '\0';
    pcVar8[0x2e] = '\0';
    pcVar8[0x2f] = -0x80;
    SVar15.bridgeObject = (void *)0x20;
    SVar15.str = pcVar8;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar15,separator);
    _swift_bridgeObjectRelease(pcVar8);
    _swift_errorRelease(uVar7);
  }
  else {
    (**(code **)(lVar13 + 0x10))(puVar11,lVar10,UVar2.unknown);
    (**(code **)(lVar13 + 0x38))(puVar11,0,1,UVar2.unknown);
    puVar1 = &DAT_100622ef8;
    _swift_getKeyPath(&DAT_100622ef8);
    local_88 = lVar10;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 *)(lVar10 + -0x10) = unaff_x20;
    *(undefined1 **)(lVar10 + -8) = puVar11;
    puVar6 = &DAT_10075e4e0;
    local_70 = unaff_x20;
    FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
    Observation::ObservationRegistrar::_withMutation
              (&local_70,puVar1,FUN_1001845a0,lVar10 + -0x20,
               PTR___type_metadata_for____1007028d0 + 8,puVar6);
    _swift_release(puVar1);
    FUN_100009a38(puVar11,&DAT_100765be0);
  }
  (*pcVar12)(lVar10,UVar2.unknown);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

