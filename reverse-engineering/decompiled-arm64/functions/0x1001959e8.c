// rea decompile_all
// name: FUN_1001959e8
// address: 0x1001959e8
// body: available
// range: 0x1001959e8-0x10019604f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100196048 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x000100195b0c) */
/* WARNING: Removing unreachable block (ram,0x000100195b14) */
/* WARNING: Removing unreachable block (ram,0x000100195a94) */
/* WARNING: Removing unreachable block (ram,0x000100195b44) */
/* WARNING: Removing unreachable block (ram,0x000100195b78) */
/* WARNING: Removing unreachable block (ram,0x000100195b88) */
/* WARNING: Removing unreachable block (ram,0x000100195bd4) */
/* WARNING: Removing unreachable block (ram,0x000100195bdc) */
/* WARNING: Removing unreachable block (ram,0x000100195bb8) */
/* WARNING: Removing unreachable block (ram,0x000100195be4) */
/* WARNING: Removing unreachable block (ram,0x000100195ce4) */
/* WARNING: Removing unreachable block (ram,0x000100195bf4) */
/* WARNING: Removing unreachable block (ram,0x000100195c14) */
/* WARNING: Removing unreachable block (ram,0x00010019604c) */
/* WARNING: Removing unreachable block (ram,0x000100195c54) */
/* WARNING: Removing unreachable block (ram,0x000100195ca0) */
/* WARNING: Removing unreachable block (ram,0x000100195ce0) */
/* WARNING: Removing unreachable block (ram,0x000100195c98) */
/* WARNING: Removing unreachable block (ram,0x000100195e98) */
/* WARNING: Removing unreachable block (ram,0x000100195eac) */
/* WARNING: Removing unreachable block (ram,0x000100195fbc) */
/* WARNING: Removing unreachable block (ram,0x000100195fa0) */
/* WARNING: Removing unreachable block (ram,0x000100195fd0) */
/* WARNING: Removing unreachable block (ram,0x000100195cf8) */
/* WARNING: Removing unreachable block (ram,0x000100195d00) */
/* WARNING: Removing unreachable block (ram,0x000100195a9c) */

void FUN_1001959e8(ID param_1,undefined8 param_2,undefined8 param_3,void *param_4)

{
  String SVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  ID IVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  uint *puVar10;
  char *pcVar11;
  void *pvVar12;
  undefined *puVar13;
  ulong uVar14;
  char *pcVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  undefined1 auStack_100 [16];
  uint local_94;
  NSDictionary *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_94 = 0;
  pcVar4 = "AppleDeviceManagementHIDEventService";
  _IOServiceMatching();
  iVar3 = *(int *)PTR__kIOMainPortDefault_1006ff120;
  puVar10 = &local_94;
  _IOServiceGetMatchingServices();
  if (iVar3 == 0) {
    uVar14 = (ulong)local_94;
    uVar5 = uVar14;
    _IOIteratorNext();
    puVar2 = PTR___type_metadata_for_Any_1007028c8;
    puVar8 = PTR___type_metadata_for_Swift_String_100701480;
    SVar18.bridgeObject = param_4;
    SVar18.str = (char *)puVar10;
    if ((int)uVar5 != 0) {
      pcVar15 = *(char **)PTR__kCFAllocatorDefault_1006fe988;
      do {
        local_70 = (NSDictionary *)0x0;
        pcVar4 = (char *)&local_70;
        pvVar12 = (void *)0x0;
        uVar6 = uVar5;
        pcVar11 = pcVar15;
        _IORegistryEntryCreateCFProperties();
        SVar1.bridgeObject = pvVar12;
        SVar1.str = pcVar11;
        SVar18.bridgeObject = pvVar12;
        SVar18.str = pcVar11;
        if (((int)uVar6 == 0) && (SVar18 = SVar1, local_70 != (NSDictionary *)0x0)) {
          pcVar4 = &stack0xffffffffffffff70;
          puVar13 = puVar2 + 8;
          pcVar11 = puVar8;
          (extension_Foundation)::Swift::Dictionary::__conditionallyBridgeFromObjectiveC(local_70);
          SVar18.bridgeObject = puVar13;
          SVar18.str = pcVar11;
        }
        _IOObjectRelease(uVar5);
        uVar5 = uVar14;
        _IOIteratorNext();
      } while ((int)uVar5 != 0);
    }
    Swift::_StringGuts::grow(0x26,(_StringGuts)pcVar4);
    SVar16.bridgeObject = (void *)0x80000001005a8c00;
    SVar16.str = (char *)0xd000000000000024;
    Swift::String::append(SVar16,SVar18);
    IVar7 = _objc_msgSend(param_1,"name");
    if (IVar7 == 0) {
      SVar17.bridgeObject = (void *)0xe700000000000000;
      SVar17.str = (char *)0x6e776f6e6b6e55;
    }
    else {
      SVar17 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    }
    Swift::String::append(SVar17,SVar18);
    _swift_bridgeObjectRelease(SVar17.bridgeObject);
    _swift_bridgeObjectRelease(0xe000000000000000);
    puVar8 = &DAT_100623c20;
    _swift_getKeyPath(&DAT_100623c20);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar9 = &DAT_10076b350;
    FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff70,puVar8,FUN_100197f50,auStack_100,
               PTR___type_metadata_for____1007028d0 + 8,puVar9);
    _swift_release(puVar8);
    _IOObjectRelease(uVar14);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

